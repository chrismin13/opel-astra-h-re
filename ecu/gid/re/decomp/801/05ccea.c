// FUN_ram_0005ccea @ ram:0005ccea  (86 bytes)

void FUN_ram_0005ccea(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x69) = 1;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  FUN_ram_0005ccc0(param_1 + 0x7c);
  FUN_ram_0005c9aa(param_1 + 0xb0);
  FUN_ram_0005c9aa(param_1 + 0x17c);
  return;
}


/* ---- disassembly ----
ram:0005ccea  add -0x8,sp
ram:0005ccec  st.w lp,0x4[sp]
ram:0005ccf0  st.w r29,0x0[sp]
ram:0005ccf4  mov r6,r29
ram:0005ccf6  st.b r0,0x68[r29]
ram:0005ccfa  mov 0x1,r17
ram:0005ccfc  st.b r17,0x69[r29]
ram:0005cd00  st.b r0,0x6a[r29]
ram:0005cd04  st.b r0,0x71[r29]
ram:0005cd08  st.w r0,0x6c[r29]
ram:0005cd0c  st.b r0,0x70[r29]
ram:0005cd10  st.b r0,0xd[r29]
ram:0005cd14  st.b r0,0x73[r29]
ram:0005cd18  st.b r0,0x74[r29]
ram:0005cd1c  movea 0x7c,r29,r6
ram:0005cd20  jarl 0x0005ccc0,lp
ram:0005cd24  movea 0xb0,r29,r6
ram:0005cd28  jarl 0x0005c9aa,lp
ram:0005cd2c  movea 0x17c,r29,r6
ram:0005cd30  jarl 0x0005c9aa,lp
ram:0005cd34  ld.w 0x0[sp],r29
ram:0005cd38  ld.w 0x4[sp],lp
ram:0005cd3c  add 0x8,sp
ram:0005cd3e  jmp [lp]
*/
