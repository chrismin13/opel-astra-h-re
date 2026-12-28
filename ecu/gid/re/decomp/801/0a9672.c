// FUN_ram_000a9672 @ ram:000a9672  (144 bytes)

void FUN_ram_000a9672(uint param_1,uint param_2)

{
  uint uVar1;
  
  param_1 = param_1 & 0xffff;
  for (uVar1 = param_1; uVar1 < (param_2 & 0xffff) + param_1; uVar1 = uVar1 + 1 & 0xffff) {
    FUN_ram_000a8ee0(0xa0,uVar1 + 0x16 & 0xff,&DAT_ram_03ffa064 + uVar1,1);
    if (((int)(uVar1 - param_1) % 100 == 0) && (uVar1 != param_1)) {
      FUN_ram_000ac414();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a9672  add -0x10,sp
ram:000a9674  st.w lp,0xc[sp]
ram:000a9678  st.w r27,0x8[sp]
ram:000a967c  st.w r28,0x4[sp]
ram:000a9680  st.w r29,0x0[sp]
ram:000a9684  mov r6,r28
ram:000a9686  zxh r28
ram:000a9688  mov r7,r27
ram:000a968a  zxh r27
ram:000a968c  mov r28,r29
ram:000a968e  br 0x000a96de
ram:000a9690  LAB_ram_000a9690: mov r29,r17
ram:000a9692  addi 0x16,r17,r16
ram:000a9696  mov r16,r15
ram:000a9698  zxb r15
ram:000a969a  mov r15,r14
ram:000a969c  mov r14,r7
ram:000a969e  mov 0x3ffa064,r12
ram:000a96a4  mov r29,r13
ram:000a96a6  add r12,r13
ram:000a96a8  mov r13,r8
ram:000a96aa  movea 0xa0,r0,r6
ram:000a96ae  mov 0x1,r9
ram:000a96b0  jarl 0x000a8ee0,lp
ram:000a96b4  mov r29,r11
ram:000a96b6  mov r28,r10
ram:000a96b8  mov r11,r17
ram:000a96ba  sub r10,r17
ram:000a96bc  movea 0x64,r0,r15
ram:000a96c0  mov r17,r14
ram:000a96c2  divh r15,r14,r16
ram:000a96c6  cmp r0,r16
ram:000a96c8  bne 0x000a96da
ram:000a96ca  mov r29,r13
ram:000a96cc  mov r28,r12
ram:000a96ce  mov r13,r11
ram:000a96d0  sub r12,r11
ram:000a96d2  cmp r0,r11
ram:000a96d4  be 0x000a96da
ram:000a96d6  jarl 0x000ac414,lp
ram:000a96da  LAB_ram_000a96da: add 0x1,r29
ram:000a96dc  zxh r29
ram:000a96de  LAB_ram_000a96de: mov r29,r10
ram:000a96e0  mov r28,r17
ram:000a96e2  mov r27,r16
ram:000a96e4  mov r16,r15
ram:000a96e6  add r17,r15
ram:000a96e8  cmp r15,r10
ram:000a96ea  blt 0x000a9690
ram:000a96ec  ld.w 0xc[sp],lp
ram:000a96f0  ld.w 0x0[sp],r29
ram:000a96f4  ld.w 0x4[sp],r28
ram:000a96f8  ld.w 0x8[sp],r27
ram:000a96fc  addi 0x10,sp,sp
ram:000a9700  jmp [lp]
*/
