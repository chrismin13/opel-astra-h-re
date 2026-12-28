// FUN_ram_00061b24 @ ram:00061b24  (74 bytes)

void FUN_ram_00061b24(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_00039074(param_3,&DAT_ram_01028b1c,0x100,1);
  FUN_ram_00061aae(param_1,param_2,&DAT_ram_01028b1c);
  return;
}


/* ---- disassembly ----
ram:00061b24  add -0x10,sp
ram:00061b26  st.w lp,0xc[sp]
ram:00061b2a  st.w r27,0x8[sp]
ram:00061b2e  mov r7,r27
ram:00061b30  st.w r29,0x0[sp]
ram:00061b34  mov 0x1028b1c,r29
ram:00061b3a  mov r29,r7
ram:00061b3c  st.w r28,0x4[sp]
ram:00061b40  mov r6,r28
ram:00061b42  mov r8,r6
ram:00061b44  movea 0x100,r0,r8
ram:00061b48  mov 0x1,r9
ram:00061b4a  jarl 0x00039074,lp
ram:00061b4e  mov r28,r6
ram:00061b50  mov r27,r7
ram:00061b52  mov r29,r8
ram:00061b54  jarl 0x00061aae,lp
ram:00061b58  ld.w 0x8[sp],r27
ram:00061b5c  ld.w 0x4[sp],r28
ram:00061b60  ld.w 0x0[sp],r29
ram:00061b64  ld.w 0xc[sp],lp
ram:00061b68  addi 0x10,sp,sp
ram:00061b6c  jmp [lp]
*/
