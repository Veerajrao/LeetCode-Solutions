# Write your MySQL query statement below
(
    select u.name as results
    from MovieRating mr
    join Users u on mr.user_id=u.user_id
    group by mr.user_id
    order by count(*)DESC,u.name ASC limit 1
)
UNION ALL
(
    select m.title as results
    from Movies m join MovieRating mr
    on m.movie_id=mr.movie_id
    where mr.created_at between '2020-02-01' and '2020-02-29'
    group by mr.movie_id
    order by avg(mr.rating)DESC,m.title ASC limit 1
);