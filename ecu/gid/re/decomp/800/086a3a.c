// FUN_ram_00086a3a @ ram:00086a3a  (118 bytes)

undefined1 FUN_ram_00086a3a(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (**(code **)(*(int *)(param_1 + 0xa0) + 0x3c))
                    ((int)*(short *)(*(int *)(param_1 + 0xa0) + 0x38) + param_1 + 0xa0);
  if ((param_2 & 0xff) == uVar2) {
    cs_post_message(0x105,0,0);
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_ram_0008ebac(param_1,param_2 & 0xff);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00086a3a  add -0x10,sp
ram:00086a3c  st.w lp,0xc[sp]
ram:00086a40  st.w r27,0x8[sp]
ram:00086a44  st.w r28,0x4[sp]
ram:00086a48  st.w r29,0x0[sp]
ram:00086a4c  mov r6,r28
ram:00086a4e  mov r7,r29
ram:00086a50  zxb r29
ram:00086a52  ld.w 0xa0[r28],r10
ram:00086a56  addi 0x38,r10,r10
ram:00086a5a  mov r29,r27
ram:00086a5c  ld.h 0x0[r10],r16
ram:00086a60  movea 0xa0,r28,r15
ram:00086a64  mov r16,r17
ram:00086a66  add r15,r17
ram:00086a68  mov r17,r6
ram:00086a6a  ld.w 0x4[r10],r14
ram:00086a6e  mov 0x86a76,lp
ram:00086a74  jmp [r14]
ram:00086a76  cmp r10,r27
ram:00086a78  bne 0x00086a8a
ram:00086a7a  movea 0x105,r0,r6
ram:00086a7e  mov 0x0,r7
ram:00086a80  mov 0x0,r8
ram:00086a82  jarl 0x0003a4e6,lp
ram:00086a86  mov 0x1,r11
ram:00086a88  br 0x00086a98
ram:00086a8a  LAB_ram_00086a8a: mov r28,r6
ram:00086a8c  mov r29,r13
ram:00086a8e  mov r13,r7
ram:00086a90  jarl 0x0008ebac,lp
ram:00086a94  mov r10,r11
ram:00086a96  zxb r11
ram:00086a98  LAB_ram_00086a98: mov r11,r10
ram:00086a9a  ld.w 0xc[sp],lp
ram:00086a9e  ld.w 0x0[sp],r29
ram:00086aa2  ld.w 0x4[sp],r28
ram:00086aa6  ld.w 0x8[sp],r27
ram:00086aaa  addi 0x10,sp,sp
ram:00086aae  jmp [lp]
*/
