// FUN_ram_00061d02 @ ram:00061d02  (74 bytes)

void FUN_ram_00061d02(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_00039074(param_3,&DAT_ram_01028d1c,0x100,1);
  FUN_ram_00061ba8(param_1,param_2,&DAT_ram_01028d1c);
  return;
}


/* ---- disassembly ----
ram:00061d02  add -0x10,sp
ram:00061d04  st.w lp,0xc[sp]
ram:00061d08  st.w r27,0x8[sp]
ram:00061d0c  mov r7,r27
ram:00061d0e  st.w r29,0x0[sp]
ram:00061d12  mov 0x1028d1c,r29
ram:00061d18  mov r29,r7
ram:00061d1a  st.w r28,0x4[sp]
ram:00061d1e  mov r6,r28
ram:00061d20  mov r8,r6
ram:00061d22  movea 0x100,r0,r8
ram:00061d26  mov 0x1,r9
ram:00061d28  jarl 0x00039074,lp
ram:00061d2c  mov r28,r6
ram:00061d2e  mov r27,r7
ram:00061d30  mov r29,r8
ram:00061d32  jarl 0x00061ba8,lp
ram:00061d36  ld.w 0x8[sp],r27
ram:00061d3a  ld.w 0x4[sp],r28
ram:00061d3e  ld.w 0x0[sp],r29
ram:00061d42  ld.w 0xc[sp],lp
ram:00061d46  addi 0x10,sp,sp
ram:00061d4a  jmp [lp]
*/
