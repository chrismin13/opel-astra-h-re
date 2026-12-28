// pm_init @ ram:000a41f8  (324 bytes)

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
  DAT_ram_010c27fd = 0;
  DAT_ram_010c27f2 = 2000;
  DAT_ram_010c27ff = 0;
  pm_voltage_low = 0;
  DAT_ram_010c2801 = 1;
  lowvolt_irq_init();
  pin_p5_0_dir(0);
  return;
}


/* ---- disassembly ----
ram:000a41f8  add -0x4,sp
ram:000a41fa  st.w lp,0x0[sp]
ram:000a41fe  mov 0xa4cd0,r6
ram:000a4204  movea 0x10,r0,r7
ram:000a4208  jarl 0x00039638,lp
ram:000a420c  movea 0x82,r0,r6
ram:000a4210  movea 0x10,r0,r7
ram:000a4214  jarl 0x000398a0,lp
ram:000a4218  movea 0x83,r0,r6
ram:000a421c  movea 0x10,r0,r7
ram:000a4220  jarl 0x000398a0,lp
ram:000a4224  movea 0x84,r0,r6
ram:000a4228  movea 0x10,r0,r7
ram:000a422c  jarl 0x000398a0,lp
ram:000a4230  movea 0x85,r0,r6
ram:000a4234  movea 0x10,r0,r7
ram:000a4238  jarl 0x000398a0,lp
ram:000a423c  movea 0x86,r0,r6
ram:000a4240  movea 0x10,r0,r7
ram:000a4244  jarl 0x000398a0,lp
ram:000a4248  movea 0x87,r0,r6
ram:000a424c  movea 0x10,r0,r7
ram:000a4250  jarl 0x000398a0,lp
ram:000a4254  movea 0x88,r0,r6
ram:000a4258  movea 0x10,r0,r7
ram:000a425c  jarl 0x000398a0,lp
ram:000a4260  movea 0x89,r0,r6
ram:000a4264  movea 0x10,r0,r7
ram:000a4268  jarl 0x000398a0,lp
ram:000a426c  movea 0x8a,r0,r6
ram:000a4270  movea 0x10,r0,r7
ram:000a4274  jarl 0x000398a0,lp
ram:000a4278  movea 0x8b,r0,r6
ram:000a427c  movea 0x10,r0,r7
ram:000a4280  jarl 0x000398a0,lp
ram:000a4284  movea 0x8c,r0,r6
ram:000a4288  movea 0x10,r0,r7
ram:000a428c  jarl 0x000398a0,lp
ram:000a4290  movea 0x8e,r0,r6
ram:000a4294  movea 0x10,r0,r7
ram:000a4298  jarl 0x000398a0,lp
ram:000a429c  movea 0x8f,r0,r6
ram:000a42a0  movea 0x10,r0,r7
ram:000a42a4  jarl 0x000398a0,lp
ram:000a42a8  movea 0x95,r0,r6
ram:000a42ac  movea 0x10,r0,r7
ram:000a42b0  jarl 0x000398a0,lp
ram:000a42b4  movea 0x96,r0,r6
ram:000a42b8  movea 0x10,r0,r7
ram:000a42bc  jarl 0x000398a0,lp
ram:000a42c0  movea 0x10c,r0,r6
ram:000a42c4  movea 0x10,r0,r7
ram:000a42c8  jarl 0x000398a0,lp
ram:000a42cc  movea 0x98,r0,r6
ram:000a42d0  movea 0x10,r0,r7
ram:000a42d4  jarl 0x000398a0,lp
ram:000a42d8  movea 0x99,r0,r6
ram:000a42dc  movea 0x10,r0,r7
ram:000a42e0  jarl 0x000398a0,lp
ram:000a42e4  movea 0x9b,r0,r6
ram:000a42e8  movea 0x10,r0,r7
ram:000a42ec  jarl 0x000398a0,lp
ram:000a42f0  movea 0x9c,r0,r6
ram:000a42f4  movea 0x10,r0,r7
ram:000a42f8  jarl 0x000398a0,lp
ram:000a42fc  movhi 0x10c,r0,r1
ram:000a4300  st.b r0,0x27fd[r1]
ram:000a4304  movea 0x7d0,r0,r17
ram:000a4308  movhi 0x10c,r0,r1
ram:000a430c  st.h r17,0x27f2[r1]
ram:000a4310  movhi 0x10c,r0,r1
ram:000a4314  st.b r0,0x27ff[r1]
ram:000a4318  movhi 0x10c,r0,r1
ram:000a431c  st.b r0,0x2800[r1]
ram:000a4320  mov 0x1,r16
ram:000a4322  movhi 0x10c,r0,r1
ram:000a4326  st.b r16,0x2801[r1]
ram:000a432a  jarl 0x000a4144,lp
ram:000a432e  mov 0x0,r6
ram:000a4330  jarl 0x000a415e,lp
ram:000a4334  ld.w 0x0[sp],lp
ram:000a4338  add 0x4,sp
ram:000a433a  jmp [lp]
*/
