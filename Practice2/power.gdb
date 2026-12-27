set pagination off
set width 0
break power.c:9
commands
silent
printf "a=%u, initial value=%u, k/a=%u\n", a, value, k/a
continue
end
break power.c:13
commands
silent
printf "  %u^%u = %u, equal=%d\n", a, n, value, value==k
continue
end
run
