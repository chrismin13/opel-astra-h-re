// FUN_ram_00068bd6 @ ram:00068bd6  (166 bytes)

void FUN_ram_00068bd6(undefined4 param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4)

{
  undefined2 uStack_24;
  undefined2 uStack_22;
  uint auStack_20 [2];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_24 = *param_3;
  uStack_22 = param_3[1];
  FUN_ram_00068a96(param_1,&uStack_24);
  FUN_ram_00068ad4(param_1,param_2,&uStack_24,param_4);
  FUN_ram_00038d72(&uStack_18);
  FUN_ram_00038dec(auStack_20,DAT_ram_01000498,DAT_ram_0100049c,uStack_18,uStack_14);
  if (4 < auStack_20[0]) {
    FUN_ram_00008a18();
    DAT_ram_01000498 = uStack_18;
    DAT_ram_0100049c = uStack_14;
  }
  return;
}


/* ---- disassembly ----
ram:00068bd6  addi -0x28,sp,sp
ram:00068bda  st.w lp,0x24[sp]
ram:00068bde  st.w r27,0x20[sp]
ram:00068be2  st.w r28,0x1c[sp]
ram:00068be6  st.w r29,0x18[sp]
ram:00068bea  ld.h 0x0[r8],r15
ram:00068bee  mov r7,r28
ram:00068bf0  st.h r15,0x4[sp]
ram:00068bf4  ld.h 0x2[r8],r14
ram:00068bf8  mov r9,r27
ram:00068bfa  movea 0x4,sp,r7
ram:00068bfe  mov r6,r29
ram:00068c00  st.h r14,0x6[sp]
ram:00068c04  jarl 0x00068a96,lp
ram:00068c08  mov r29,r6
ram:00068c0a  mov r28,r7
ram:00068c0c  mov r27,r9
ram:00068c0e  movea 0x4,sp,r8
ram:00068c12  jarl 0x00068ad4,lp
ram:00068c16  movea 0x10,sp,r6
ram:00068c1a  jarl 0x00038d72,lp
ram:00068c1e  ld.w 0x14[sp],r13
ram:00068c22  movhi 0x100,r0,r10
ram:00068c26  ld.w 0x498[r10],r7
ram:00068c2a  movea 0x498,r10,r10
ram:00068c2e  ld.w 0x4[r10],r8
ram:00068c32  ld.w 0x10[sp],r9
ram:00068c36  movea 0x8,sp,r6
ram:00068c3a  st.w r13,0x0[sp]
ram:00068c3e  jarl 0x00038dec,lp
ram:00068c42  ld.w 0x8[sp],r12
ram:00068c46  cmp 0x5,r12
ram:00068c48  bc 0x00068c66
ram:00068c4a  jarl 0x00008a18,lp
ram:00068c4e  ld.w 0x10[sp],r17
ram:00068c52  movhi 0x100,r0,r10
ram:00068c56  st.w r17,0x498[r10]
ram:00068c5a  ld.w 0x14[sp],r16
ram:00068c5e  movea 0x498,r10,r10
ram:00068c62  st.w r16,0x4[r10]
ram:00068c66  LAB_ram_00068c66: ld.w 0x20[sp],r27
ram:00068c6a  ld.w 0x1c[sp],r28
ram:00068c6e  ld.w 0x18[sp],r29
ram:00068c72  ld.w 0x24[sp],lp
ram:00068c76  addi 0x28,sp,sp
ram:00068c7a  jmp [lp]
*/
