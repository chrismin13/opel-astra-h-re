// FUN_ram_00061a74 @ ram:00061a74  (118 bytes)

void FUN_ram_00061a74(int param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_ram_01028dec = param_1;
  FUN_ram_0004c5f8(&DAT_ram_01028e3c);
  DAT_ram_01008f48 = &DAT_ram_01028dec;
  FUN_ram_0004b5f6(&DAT_ram_01028dec,*(undefined1 *)(param_1 + 0x8a));
  FUN_ram_0004b588(&DAT_ram_01028dec,*(undefined1 *)(param_1 + 0x8b),*(undefined1 *)(param_1 + 0x8c)
                  );
  FUN_ram_0004b3a4(&DAT_ram_01028dec,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:00061a74  addi -0x14,sp,sp
ram:00061a78  st.w lp,0x10[sp]
ram:00061a7c  st.w r27,0x8[sp]
ram:00061a80  mov r7,r27
ram:00061a82  st.w r26,0xc[sp]
ram:00061a86  mov r8,r26
ram:00061a88  st.w r28,0x4[sp]
ram:00061a8c  mov r6,r28
ram:00061a8e  st.w r29,0x0[sp]
ram:00061a92  movhi 0x103,r0,r29
ram:00061a96  st.w r28,-0x7214[r29]
ram:00061a9a  movea -0x7214,r29,r29
ram:00061a9e  movea 0x50,r29,r6
ram:00061aa2  jarl 0x0004c5f8,lp
ram:00061aa6  movhi 0x101,r0,r1
ram:00061aaa  st.w r29,-0x70b8[r1]
ram:00061aae  ld.bu 0x8a[r28],r7
ram:00061ab2  mov r29,r6
ram:00061ab4  jarl 0x0004b5f6,lp
ram:00061ab8  ld.bu 0x8b[r28],r7
ram:00061abc  ld.bu 0x8c[r28],r8
ram:00061ac0  mov r29,r6
ram:00061ac2  jarl 0x0004b588,lp
ram:00061ac6  mov r29,r6
ram:00061ac8  mov r27,r7
ram:00061aca  mov r26,r8
ram:00061acc  jarl 0x0004b3a4,lp
ram:00061ad0  ld.w 0xc[sp],r26
ram:00061ad4  ld.w 0x8[sp],r27
ram:00061ad8  ld.w 0x4[sp],r28
ram:00061adc  ld.w 0x0[sp],r29
ram:00061ae0  ld.w 0x10[sp],lp
ram:00061ae4  addi 0x14,sp,sp
ram:00061ae8  jmp [lp]
*/
