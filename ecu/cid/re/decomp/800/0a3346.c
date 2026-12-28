// pm_init @ ram:000a3346  (324 bytes)

/* Power manager: subscriptions, start values */

void pm_init(void)

{
  task_set_handler(pm_on_message,0x10);
  subscribe_task(0x82,0x10);
  subscribe_task(0x83,0x10);
  subscribe_task(0x84,0x10);
  subscribe_task(0x85,0x10);
  subscribe_task(0x86,0x10);
  subscribe_task(0x87,0x10);
  subscribe_task(0x88,0x10);
  subscribe_task(0x89,0x10);
  subscribe_task(0x8a,0x10);
  subscribe_task(0x8b,0x10);
  subscribe_task(0x8c,0x10);
  subscribe_task(0x8e,0x10);
  subscribe_task(0x8f,0x10);
  subscribe_task(0x95,0x10);
  subscribe_task(0x96,0x10);
  subscribe_task(0x10c,0x10);
  subscribe_task(0x98,0x10);
  subscribe_task(0x99,0x10);
  subscribe_task(0x9b,0x10);
  subscribe_task(0x9c,0x10);
  DAT_ram_010c1ed5 = 0;
  DAT_ram_010c1eca = 2000;
  DAT_ram_010c1ed7 = 0;
  pm_voltage_low = 0;
  DAT_ram_010c1ed9 = 1;
  lowvolt_irq_init();
  pin_p5_0_dir(0);
  return;
}


/* ---- disassembly ----
ram:000a3346  add -0x4,sp
ram:000a3348  st.w lp,0x0[sp]
ram:000a334c  mov 0xa3e1e,r6
ram:000a3352  movea 0x10,r0,r7
ram:000a3356  jarl 0x0003961a,lp
ram:000a335a  movea 0x82,r0,r6
ram:000a335e  movea 0x10,r0,r7
ram:000a3362  jarl 0x00039882,lp
ram:000a3366  movea 0x83,r0,r6
ram:000a336a  movea 0x10,r0,r7
ram:000a336e  jarl 0x00039882,lp
ram:000a3372  movea 0x84,r0,r6
ram:000a3376  movea 0x10,r0,r7
ram:000a337a  jarl 0x00039882,lp
ram:000a337e  movea 0x85,r0,r6
ram:000a3382  movea 0x10,r0,r7
ram:000a3386  jarl 0x00039882,lp
ram:000a338a  movea 0x86,r0,r6
ram:000a338e  movea 0x10,r0,r7
ram:000a3392  jarl 0x00039882,lp
ram:000a3396  movea 0x87,r0,r6
ram:000a339a  movea 0x10,r0,r7
ram:000a339e  jarl 0x00039882,lp
ram:000a33a2  movea 0x88,r0,r6
ram:000a33a6  movea 0x10,r0,r7
ram:000a33aa  jarl 0x00039882,lp
ram:000a33ae  movea 0x89,r0,r6
ram:000a33b2  movea 0x10,r0,r7
ram:000a33b6  jarl 0x00039882,lp
ram:000a33ba  movea 0x8a,r0,r6
ram:000a33be  movea 0x10,r0,r7
ram:000a33c2  jarl 0x00039882,lp
ram:000a33c6  movea 0x8b,r0,r6
ram:000a33ca  movea 0x10,r0,r7
ram:000a33ce  jarl 0x00039882,lp
ram:000a33d2  movea 0x8c,r0,r6
ram:000a33d6  movea 0x10,r0,r7
ram:000a33da  jarl 0x00039882,lp
ram:000a33de  movea 0x8e,r0,r6
ram:000a33e2  movea 0x10,r0,r7
ram:000a33e6  jarl 0x00039882,lp
ram:000a33ea  movea 0x8f,r0,r6
ram:000a33ee  movea 0x10,r0,r7
ram:000a33f2  jarl 0x00039882,lp
ram:000a33f6  movea 0x95,r0,r6
ram:000a33fa  movea 0x10,r0,r7
ram:000a33fe  jarl 0x00039882,lp
ram:000a3402  movea 0x96,r0,r6
ram:000a3406  movea 0x10,r0,r7
ram:000a340a  jarl 0x00039882,lp
ram:000a340e  movea 0x10c,r0,r6
ram:000a3412  movea 0x10,r0,r7
ram:000a3416  jarl 0x00039882,lp
ram:000a341a  movea 0x98,r0,r6
ram:000a341e  movea 0x10,r0,r7
ram:000a3422  jarl 0x00039882,lp
ram:000a3426  movea 0x99,r0,r6
ram:000a342a  movea 0x10,r0,r7
ram:000a342e  jarl 0x00039882,lp
ram:000a3432  movea 0x9b,r0,r6
ram:000a3436  movea 0x10,r0,r7
ram:000a343a  jarl 0x00039882,lp
ram:000a343e  movea 0x9c,r0,r6
ram:000a3442  movea 0x10,r0,r7
ram:000a3446  jarl 0x00039882,lp
ram:000a344a  movhi 0x10c,r0,r1
ram:000a344e  st.b r0,0x1ed5[r1]
ram:000a3452  movea 0x7d0,r0,r17
ram:000a3456  movhi 0x10c,r0,r1
ram:000a345a  st.h r17,0x1eca[r1]
ram:000a345e  movhi 0x10c,r0,r1
ram:000a3462  st.b r0,0x1ed7[r1]
ram:000a3466  movhi 0x10c,r0,r1
ram:000a346a  st.b r0,0x1ed8[r1]
ram:000a346e  mov 0x1,r16
ram:000a3470  movhi 0x10c,r0,r1
ram:000a3474  st.b r16,0x1ed9[r1]
ram:000a3478  jarl 0x000a3292,lp
ram:000a347c  mov 0x0,r6
ram:000a347e  jarl 0x000a32ac,lp
ram:000a3482  ld.w 0x0[sp],lp
ram:000a3486  add 0x4,sp
ram:000a3488  jmp [lp]
*/
