// task_idle @ ram:000096f4  (82 bytes)

/* Task 0, lowest priority: checks the stack guard words, resets when the OS time nears overflow
   (0xFE488BFF ms = 49 days), HALT until the next interrupt */

void task_idle(void)

{
  int iVar1;
  
  do {
    tick_enable();
    iVar1 = os_check_stack_guards();
    if (iVar1 == 0) {
      if (0xfe488bff < DAT_ram_010d3fac) {
        kernel_hang2(1);
      }
    }
    else {
      os_stack_overflow_hook(iVar1);
      kernel_hang2(0);
    }
    os_idle_hook_low();
    watchdog_idle_ok();
    irq_enable_all();
    kernel_hang();
    os_repair_ready_mask();
    os_schedule();
  } while( true );
}


/* ---- disassembly ----
ram:000096f4  add -0x4,sp
ram:000096f6  st.w lp,0x0[sp]
ram:000096fa  LAB_ram_000096fa: jarl 0x000a9650,lp
ram:000096fe  jarl 0x00009746,lp
ram:00009702  cmp r0,r10
ram:00009704  be 0x00009714
ram:00009706  mov r10,r6
ram:00009708  jarl 0x00008a26,lp
ram:0000970c  mov 0x0,r6
ram:0000970e  jarl 0x000aa50a,lp
ram:00009712  br 0x0000972c
ram:00009714  LAB_ram_00009714: mov 0xfe488bff,r17
ram:0000971a  movhi 0x10d,r0,r16
ram:0000971e  ld.w 0x3fac[r16],r16
ram:00009722  cmp r17,r16
ram:00009724  bnh 0x0000972c
ram:00009726  mov 0x1,r6
ram:00009728  jarl 0x000aa50a,lp
ram:0000972c  LAB_ram_0000972c: jarl 0x00008a24,lp
ram:00009730  jarl 0x000a9582,lp
ram:00009734  jarl 0x000aa4ca,lp
ram:00009738  jarl 0x000aa4de,lp
ram:0000973c  jarl 0x0000977c,lp
ram:00009740  jarl 0x00008ac0,lp
ram:00009744  br 0x000096fa
*/
