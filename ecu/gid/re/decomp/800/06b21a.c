// FUN_ram_0006b21a @ ram:0006b21a  (102 bytes)

void FUN_ram_0006b21a(void)

{
  if ((DAT_ram_01029d8c != '\0') && (DAT_ram_01029d98 == 0)) {
    DAT_ram_01029d8c = '\0';
    FUN_ram_0003a638(0x8e,0,0);
  }
  if ((DAT_ram_01029d8b != '\0') && (DAT_ram_01029d98 == 0)) {
    DAT_ram_01029d8b = '\0';
    FUN_ram_0003a638(0xf2,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:0006b21a  add -0x4,sp
ram:0006b21c  st.w lp,0x0[sp]
ram:0006b220  movhi 0x103,r0,r17
ram:0006b224  ld.bu -0x6274[r17],r17
ram:0006b228  cmp r0,r17
ram:0006b22a  be 0x0006b24c
ram:0006b22c  movhi 0x103,r0,r16
ram:0006b230  ld.w -0x6268[r16],r16
ram:0006b234  cmp r0,r16
ram:0006b236  bne 0x0006b24c
ram:0006b238  movhi 0x103,r0,r1
ram:0006b23c  st.b r0,-0x6274[r1]
ram:0006b240  movea 0x8e,r0,r6
ram:0006b244  mov 0x0,r7
ram:0006b246  mov 0x0,r8
ram:0006b248  jarl 0x0003a638,lp
ram:0006b24c  LAB_ram_0006b24c: movhi 0x103,r0,r15
ram:0006b250  ld.bu -0x6275[r15],r15
ram:0006b254  cmp r0,r15
ram:0006b256  be 0x0006b278
ram:0006b258  movhi 0x103,r0,r14
ram:0006b25c  ld.w -0x6268[r14],r14
ram:0006b260  cmp r0,r14
ram:0006b262  bne 0x0006b278
ram:0006b264  movhi 0x103,r0,r1
ram:0006b268  st.b r0,-0x6275[r1]
ram:0006b26c  movea 0xf2,r0,r6
ram:0006b270  mov 0x0,r7
ram:0006b272  mov 0x0,r8
ram:0006b274  jarl 0x0003a638,lp
ram:0006b278  LAB_ram_0006b278: ld.w 0x0[sp],lp
ram:0006b27c  add 0x4,sp
ram:0006b27e  jmp [lp]
*/
