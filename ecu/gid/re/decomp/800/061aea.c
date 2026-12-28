// FUN_ram_00061aea @ ram:00061aea  (74 bytes)

void FUN_ram_00061aea(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_00039316(param_3,&DAT_ram_010289ec,0x100,1);
  FUN_ram_00061a74(param_1,param_2,&DAT_ram_010289ec);
  return;
}


/* ---- disassembly ----
ram:00061aea  add -0x10,sp
ram:00061aec  st.w lp,0xc[sp]
ram:00061af0  st.w r27,0x8[sp]
ram:00061af4  mov r7,r27
ram:00061af6  st.w r29,0x0[sp]
ram:00061afa  mov 0x10289ec,r29
ram:00061b00  mov r29,r7
ram:00061b02  st.w r28,0x4[sp]
ram:00061b06  mov r6,r28
ram:00061b08  mov r8,r6
ram:00061b0a  movea 0x100,r0,r8
ram:00061b0e  mov 0x1,r9
ram:00061b10  jarl 0x00039316,lp
ram:00061b14  mov r28,r6
ram:00061b16  mov r27,r7
ram:00061b18  mov r29,r8
ram:00061b1a  jarl 0x00061a74,lp
ram:00061b1e  ld.w 0x8[sp],r27
ram:00061b22  ld.w 0x4[sp],r28
ram:00061b26  ld.w 0x0[sp],r29
ram:00061b2a  ld.w 0xc[sp],lp
ram:00061b2e  addi 0x10,sp,sp
ram:00061b32  jmp [lp]
*/
