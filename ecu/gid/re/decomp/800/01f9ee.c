// FUN_ram_0001f9ee @ ram:0001f9ee  (76 bytes)

undefined1 FUN_ram_0001f9ee(int param_1)

{
  undefined1 uVar1;
  
  FUN_ram_000ac3c4();
  uVar1 = (&DAT_ram_01003369)[param_1];
  (&DAT_ram_01003369)[param_1] = 0;
  FUN_ram_000ac3da();
  return uVar1;
}


/* ---- disassembly ----
ram:0001f9ee  add -0xc,sp
ram:0001f9f0  st.w lp,0x8[sp]
ram:0001f9f4  st.w r28,0x4[sp]
ram:0001f9f8  st.w r29,0x0[sp]
ram:0001f9fc  mov r6,r29
ram:0001f9fe  jarl 0x000ac3c4,lp
ram:0001fa02  mov 0x1003369,r16
ram:0001fa08  mov r29,r17
ram:0001fa0a  add r16,r17
ram:0001fa0c  ld.bu 0x0[r17],r28
ram:0001fa10  mov 0x1003369,r14
ram:0001fa16  mov r29,r15
ram:0001fa18  add r14,r15
ram:0001fa1a  st.b r0,0x0[r15]
ram:0001fa1e  jarl 0x000ac3da,lp
ram:0001fa22  mov r28,r13
ram:0001fa24  mov r13,r11
ram:0001fa26  zxb r11
ram:0001fa28  mov r11,r10
ram:0001fa2a  ld.w 0x8[sp],lp
ram:0001fa2e  ld.w 0x0[sp],r29
ram:0001fa32  ld.w 0x4[sp],r28
ram:0001fa36  add 0xc,sp
ram:0001fa38  jmp [lp]
*/
