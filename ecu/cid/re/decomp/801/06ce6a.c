// furucomm_init @ ram:0006ce6a  (302 bytes)

/* Subscriptions and node masks */

void furucomm_init(void)

{
  task_set_handler(furucomm_on_message,0xf);
  subscribe_direct(0x74,furucomm_direct);
  subscribe_direct(0x75,furucomm_direct);
  subscribe_direct(0x76,furucomm_direct);
  subscribe_direct(0x77,furucomm_direct);
  subscribe_direct(0x79,furucomm_direct);
  subscribe_direct(0x7a,furucomm_direct);
  subscribe_direct(0x7b,furucomm_direct);
  subscribe_direct(0x5f,furucomm_direct);
  subscribe_direct(0x78,furucomm_direct);
  subscribe_task(0x7c,0xf);
  subscribe_task(0x7d,0xf);
  subscribe_task(0x7e,0xf);
  subscribe_task(0x7f,0xf);
  subscribe_task(0x80,0xf);
  subscribe_task(0x81,0xf);
  FuRuCom_Init();
  DAT_ram_010aa54e = 0x3810;
  DAT_ram_010aa550 = 0x400;
  DAT_ram_010aa552 = 0x80;
  DAT_ram_010aa554 = 0x32e;
  DAT_ram_010aa556 = 0x4000;
  DAT_ram_010aa558 = 0x40;
  DAT_ram_010aa544 = log_get_module(0);
  return;
}


/* ---- disassembly ----
ram:0006ce6a  add -0x4,sp
ram:0006ce6c  st.w lp,0x0[sp]
ram:0006ce70  mov 0x6cdbe,r6
ram:0006ce76  mov 0xf,r7
ram:0006ce78  jarl 0x00039638,lp
ram:0006ce7c  mov 0x6cc98,r7
ram:0006ce82  movea 0x74,r0,r6
ram:0006ce86  jarl 0x000398d2,lp
ram:0006ce8a  mov 0x6cc98,r7
ram:0006ce90  movea 0x75,r0,r6
ram:0006ce94  jarl 0x000398d2,lp
ram:0006ce98  mov 0x6cc98,r7
ram:0006ce9e  movea 0x76,r0,r6
ram:0006cea2  jarl 0x000398d2,lp
ram:0006cea6  mov 0x6cc98,r7
ram:0006ceac  movea 0x77,r0,r6
ram:0006ceb0  jarl 0x000398d2,lp
ram:0006ceb4  mov 0x6cc98,r7
ram:0006ceba  movea 0x79,r0,r6
ram:0006cebe  jarl 0x000398d2,lp
ram:0006cec2  mov 0x6cc98,r7
ram:0006cec8  movea 0x7a,r0,r6
ram:0006cecc  jarl 0x000398d2,lp
ram:0006ced0  mov 0x6cc98,r7
ram:0006ced6  movea 0x7b,r0,r6
ram:0006ceda  jarl 0x000398d2,lp
ram:0006cede  mov 0x6cc98,r7
ram:0006cee4  movea 0x5f,r0,r6
ram:0006cee8  jarl 0x000398d2,lp
ram:0006ceec  mov 0x6cc98,r7
ram:0006cef2  movea 0x78,r0,r6
ram:0006cef6  jarl 0x000398d2,lp
ram:0006cefa  movea 0x7c,r0,r6
ram:0006cefe  mov 0xf,r7
ram:0006cf00  jarl 0x000398a0,lp
ram:0006cf04  movea 0x7d,r0,r6
ram:0006cf08  mov 0xf,r7
ram:0006cf0a  jarl 0x000398a0,lp
ram:0006cf0e  movea 0x7e,r0,r6
ram:0006cf12  mov 0xf,r7
ram:0006cf14  jarl 0x000398a0,lp
ram:0006cf18  movea 0x7f,r0,r6
ram:0006cf1c  mov 0xf,r7
ram:0006cf1e  jarl 0x000398a0,lp
ram:0006cf22  movea 0x80,r0,r6
ram:0006cf26  mov 0xf,r7
ram:0006cf28  jarl 0x000398a0,lp
ram:0006cf2c  movea 0x81,r0,r6
ram:0006cf30  mov 0xf,r7
ram:0006cf32  jarl 0x000398a0,lp
ram:0006cf36  jarl 0x0006dffe,lp
ram:0006cf3a  movea 0x3810,r0,r17
ram:0006cf3e  movhi 0x10b,r0,r1
ram:0006cf42  st.h r17,-0x5ab2[r1]
ram:0006cf46  movea 0x400,r0,r16
ram:0006cf4a  movhi 0x10b,r0,r1
ram:0006cf4e  st.h r16,-0x5ab0[r1]
ram:0006cf52  movea 0x80,r0,r15
ram:0006cf56  movhi 0x10b,r0,r1
ram:0006cf5a  st.h r15,-0x5aae[r1]
ram:0006cf5e  movea 0x32e,r0,r14
ram:0006cf62  movhi 0x10b,r0,r1
ram:0006cf66  st.h r14,-0x5aac[r1]
ram:0006cf6a  movea 0x4000,r0,r13
ram:0006cf6e  movhi 0x10b,r0,r1
ram:0006cf72  st.h r13,-0x5aaa[r1]
ram:0006cf76  movea 0x40,r0,r12
ram:0006cf7a  movhi 0x10b,r0,r1
ram:0006cf7e  st.h r12,-0x5aa8[r1]
ram:0006cf82  mov 0x0,r6
ram:0006cf84  jarl 0x0002e140,lp
ram:0006cf88  movhi 0x10b,r0,r1
ram:0006cf8c  st.w r10,-0x5abc[r1]
ram:0006cf90  ld.w 0x0[sp],lp
ram:0006cf94  add 0x4,sp
ram:0006cf96  jmp [lp]
*/
