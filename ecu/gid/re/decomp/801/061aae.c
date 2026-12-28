// FUN_ram_00061aae @ ram:00061aae  (118 bytes)

void FUN_ram_00061aae(int param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_ram_01028f1c = param_1;
  FUN_ram_0004c61a(&DAT_ram_01028f6c);
  DAT_ram_01008f4c = &DAT_ram_01028f1c;
  FUN_ram_0004b618(&DAT_ram_01028f1c,*(undefined1 *)(param_1 + 0x8a));
  FUN_ram_0004b5aa(&DAT_ram_01028f1c,*(undefined1 *)(param_1 + 0x8b),*(undefined1 *)(param_1 + 0x8c)
                  );
  FUN_ram_0004b3c6(&DAT_ram_01028f1c,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:00061aae  addi -0x14,sp,sp
ram:00061ab2  st.w lp,0x10[sp]
ram:00061ab6  st.w r27,0x8[sp]
ram:00061aba  mov r7,r27
ram:00061abc  st.w r26,0xc[sp]
ram:00061ac0  mov r8,r26
ram:00061ac2  st.w r28,0x4[sp]
ram:00061ac6  mov r6,r28
ram:00061ac8  st.w r29,0x0[sp]
ram:00061acc  movhi 0x103,r0,r29
ram:00061ad0  st.w r28,-0x70e4[r29]
ram:00061ad4  movea -0x70e4,r29,r29
ram:00061ad8  movea 0x50,r29,r6
ram:00061adc  jarl 0x0004c61a,lp
ram:00061ae0  movhi 0x101,r0,r1
ram:00061ae4  st.w r29,-0x70b4[r1]
ram:00061ae8  ld.bu 0x8a[r28],r7
ram:00061aec  mov r29,r6
ram:00061aee  jarl 0x0004b618,lp
ram:00061af2  ld.bu 0x8b[r28],r7
ram:00061af6  ld.bu 0x8c[r28],r8
ram:00061afa  mov r29,r6
ram:00061afc  jarl 0x0004b5aa,lp
ram:00061b00  mov r29,r6
ram:00061b02  mov r27,r7
ram:00061b04  mov r26,r8
ram:00061b06  jarl 0x0004b3c6,lp
ram:00061b0a  ld.w 0xc[sp],r26
ram:00061b0e  ld.w 0x8[sp],r27
ram:00061b12  ld.w 0x4[sp],r28
ram:00061b16  ld.w 0x0[sp],r29
ram:00061b1a  ld.w 0x10[sp],lp
ram:00061b1e  addi 0x14,sp,sp
ram:00061b22  jmp [lp]
*/
