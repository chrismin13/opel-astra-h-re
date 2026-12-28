// FUN_ram_00065e2a @ ram:00065e2a  (94 bytes)

undefined1 FUN_ram_00065e2a(undefined1 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uStack_12;
  
  uStack_12 = CONCAT11(*param_1,param_1[1]);
  iVar2 = FUN_ram_00065dcc(uStack_12);
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = FUN_ram_000653e6(iVar2,param_1,param_2,param_3);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00065e2a  addi -0x14,sp,sp
ram:00065e2e  st.w lp,0x10[sp]
ram:00065e32  st.w r27,0xc[sp]
ram:00065e36  st.w r28,0x8[sp]
ram:00065e3a  st.w r29,0x4[sp]
ram:00065e3e  mov r6,r29
ram:00065e40  ld.bu 0x1[r29],r17
ram:00065e44  ld.bu 0x0[r29],r16
ram:00065e48  mov r7,r28
ram:00065e4a  st.b r17,0x2[sp]
ram:00065e4e  st.b r16,0x3[sp]
ram:00065e52  ld.hu 0x2[sp],r6
ram:00065e56  mov r8,r27
ram:00065e58  zxh r28
ram:00065e5a  jarl 0x00065dcc,lp
ram:00065e5e  mov r10,r6
ram:00065e60  cmp r0,r6
ram:00065e62  mov 0x0,r10
ram:00065e64  be 0x00065e72
ram:00065e66  mov r29,r7
ram:00065e68  mov r28,r8
ram:00065e6a  mov r27,r9
ram:00065e6c  jarl 0x000653e6,lp
ram:00065e70  zxb r10
ram:00065e72  LAB_ram_00065e72: ld.w 0xc[sp],r27
ram:00065e76  ld.w 0x8[sp],r28
ram:00065e7a  ld.w 0x4[sp],r29
ram:00065e7e  ld.w 0x10[sp],lp
ram:00065e82  addi 0x14,sp,sp
ram:00065e86  jmp [lp]
*/
