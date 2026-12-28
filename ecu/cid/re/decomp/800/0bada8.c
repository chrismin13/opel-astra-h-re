// crt_copy_bytes @ ram:000bada8  (60 bytes)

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
ram:000bada8  add -0x10,sp
ram:000badaa  st.w r6,0x0[sp]
ram:000badae  st.w r7,0x4[sp]
ram:000badb2  st.w r8,0x8[sp]
ram:000badb6  st.w r9,0xc[sp]
ram:000badba  br 0x000badc8
ram:000badbc  LAB_ram_000badbc: ld.b 0x0[r6],r9
ram:000badc0  add 0x1,r6
ram:000badc2  st.b r9,0x0[r7]
ram:000badc6  add 0x1,r7
ram:000badc8  LAB_ram_000badc8: add -0x1,r8
ram:000badca  cmp r0,r8
ram:000badcc  bge 0x000badbc
ram:000badce  ld.w 0xc[sp],r9
ram:000badd2  ld.w 0x8[sp],r8
ram:000badd6  ld.w 0x4[sp],r7
ram:000badda  ld.w 0x0[sp],r6
ram:000badde  addi 0x10,sp,sp
ram:000bade2  jmp [lp]
*/
