// FUN_ram_00035616 @ ram:00035616  (90 bytes)

bool FUN_ram_00035616(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_ram_000365f8(&DAT_ram_01003f70);
  return (1 << ((int)(uint)*(ushort *)(param_1 + 0x28) >> 0xc) & uVar1 & 0xffff) != 0;
}


/* ---- disassembly ----
ram:00035616  add -0x8,sp
ram:00035618  st.w lp,0x4[sp]
ram:0003561c  st.w r29,0x0[sp]
ram:00035620  mov r6,r29
ram:00035622  mov 0x0,r11
ram:00035624  mov 0x1003f70,r6
ram:0003562a  jarl 0x000365f8,lp
ram:0003562e  mov r10,r11
ram:00035630  ld.hu 0x28[r29],r17
ram:00035634  mov r17,r16
ram:00035636  sar 0xc,r16
ram:00035638  mov r16,r15
ram:0003563a  zxb r15
ram:0003563c  mov r15,r12
ram:0003563e  mov r11,r14
ram:00035640  mov r12,r13
ram:00035642  mov 0x1,r11
ram:00035644  mov r11,r12
ram:00035646  shl r13,r12
ram:0003564a  mov r12,r10
ram:0003564c  and r14,r10
ram:0003564e  mov r10,r17
ram:00035650  zxh r17
ram:00035652  mov r17,r11
ram:00035654  mov r11,r16
ram:00035656  cmp r0,r16
ram:00035658  bne 0x0003565e
ram:0003565a  mov 0x0,r11
ram:0003565c  br 0x00035660
ram:0003565e  LAB_ram_0003565e: mov 0x1,r11
ram:00035660  LAB_ram_00035660: zxb r11
ram:00035662  mov r11,r10
ram:00035664  ld.w 0x4[sp],lp
ram:00035668  ld.w 0x0[sp],r29
ram:0003566c  add 0x8,sp
ram:0003566e  jmp [lp]
*/
