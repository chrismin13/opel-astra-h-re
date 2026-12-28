// FUN_ram_00065e64 @ ram:00065e64  (94 bytes)

undefined1 FUN_ram_00065e64(undefined1 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uStack_12;
  
  uStack_12 = CONCAT11(*param_1,param_1[1]);
  iVar2 = FUN_ram_00065e06(uStack_12);
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = FUN_ram_00065420(iVar2,param_1,param_2,param_3);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00065e64  addi -0x14,sp,sp
ram:00065e68  st.w lp,0x10[sp]
ram:00065e6c  st.w r27,0xc[sp]
ram:00065e70  st.w r28,0x8[sp]
ram:00065e74  st.w r29,0x4[sp]
ram:00065e78  mov r6,r29
ram:00065e7a  ld.bu 0x1[r29],r17
ram:00065e7e  ld.bu 0x0[r29],r16
ram:00065e82  mov r7,r28
ram:00065e84  st.b r17,0x2[sp]
ram:00065e88  st.b r16,0x3[sp]
ram:00065e8c  ld.hu 0x2[sp],r6
ram:00065e90  mov r8,r27
ram:00065e92  zxh r28
ram:00065e94  jarl 0x00065e06,lp
ram:00065e98  mov r10,r6
ram:00065e9a  cmp r0,r6
ram:00065e9c  mov 0x0,r10
ram:00065e9e  be 0x00065eac
ram:00065ea0  mov r29,r7
ram:00065ea2  mov r28,r8
ram:00065ea4  mov r27,r9
ram:00065ea6  jarl 0x00065420,lp
ram:00065eaa  zxb r10
ram:00065eac  LAB_ram_00065eac: ld.w 0xc[sp],r27
ram:00065eb0  ld.w 0x8[sp],r28
ram:00065eb4  ld.w 0x4[sp],r29
ram:00065eb8  ld.w 0x10[sp],lp
ram:00065ebc  addi 0x14,sp,sp
ram:00065ec0  jmp [lp]
*/
