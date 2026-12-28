// can_start @ ram:0000c5dc  (94 bytes)

/* (channel) Controller on again */

undefined4 can_start(int param_1)

{
  uint uVar1;
  
  can_init(param_1,(&DAT_ram_01083850)[param_1]);
  uVar1 = cpu_get_psw();
  __disable_irq();
  (&DAT_ram_010d3fe0)[param_1 * 4] = (&DAT_ram_010d3fe0)[param_1 * 4] & 0xfe;
  if ((uVar1 & 0x20) == 0) {
    __enable_irq();
  }
  return 1;
}


/* ---- disassembly ----
ram:0000c5dc  add -0x8,sp
ram:0000c5de  st.w lp,0x4[sp]
ram:0000c5e2  st.w r29,0x0[sp]
ram:0000c5e6  mov r6,r29
ram:0000c5e8  mov r29,r6
ram:0000c5ea  mov 0x1083850,r16
ram:0000c5f0  mov r29,r17
ram:0000c5f2  add r16,r17
ram:0000c5f4  ld.bu 0x0[r17],r15
ram:0000c5f8  mov r15,r7
ram:0000c5fa  jarl 0x0000a8ba,lp
ram:0000c5fe  jarl 0x0000a30c,lp
ram:0000c602  mov r10,r11
ram:0000c604  mov r11,r15
ram:0000c606  di
ram:0000c60a  mov r29,r13
ram:0000c60c  shl 0x2,r13
ram:0000c60e  mov r13,r14
ram:0000c610  mov 0x10d3fe0,r11
ram:0000c616  mov r14,r12
ram:0000c618  add r11,r12
ram:0000c61a  clr1 0x0,0x0[r12]
ram:0000c61e  andi 0x20,r15,r10
ram:0000c622  cmp r0,r10
ram:0000c624  bne 0x0000c62a
ram:0000c626  ei
ram:0000c62a  LAB_ram_0000c62a: mov 0x1,r11
ram:0000c62c  mov r11,r10
ram:0000c62e  ld.w 0x4[sp],lp
ram:0000c632  ld.w 0x0[sp],r29
ram:0000c636  add 0x8,sp
ram:0000c638  jmp [lp]
*/
