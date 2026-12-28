// crt_copy_bytes @ ram:000bbc58  (60 bytes)

/* Copies initial data */

void crt_copy_bytes(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  
  while (param_3 = param_3 + -1, -1 < param_3) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    *param_2 = uVar1;
    param_2 = param_2 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000bbc58  add -0x10,sp
ram:000bbc5a  st.w r6,0x0[sp]
ram:000bbc5e  st.w r7,0x4[sp]
ram:000bbc62  st.w r8,0x8[sp]
ram:000bbc66  st.w r9,0xc[sp]
ram:000bbc6a  br 0x000bbc78
ram:000bbc6c  LAB_ram_000bbc6c: ld.b 0x0[r6],r9
ram:000bbc70  add 0x1,r6
ram:000bbc72  st.b r9,0x0[r7]
ram:000bbc76  add 0x1,r7
ram:000bbc78  LAB_ram_000bbc78: add -0x1,r8
ram:000bbc7a  cmp r0,r8
ram:000bbc7c  bge 0x000bbc6c
ram:000bbc7e  ld.w 0xc[sp],r9
ram:000bbc82  ld.w 0x8[sp],r8
ram:000bbc86  ld.w 0x4[sp],r7
ram:000bbc8a  ld.w 0x0[sp],r6
ram:000bbc8e  addi 0x10,sp,sp
ram:000bbc92  jmp [lp]
*/
