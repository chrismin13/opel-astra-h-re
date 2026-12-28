// FUN_ram_000bafc2 @ ram:000bafc2  (80 bytes)

undefined4 FUN_ram_000bafc2(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((DAT_ram_0104609c == 0) ||
      (iVar1 = FUN_ram_000bcb5e((int)param_1,(int)DAT_ram_0104609c), iVar1 != 0)) ||
     ((int)param_1 == (int)DAT_ram_0104609c)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000bafc2  add -0xc,sp
ram:000bafc4  st.w lp,0x8[sp]
ram:000bafc8  st.w r28,0x4[sp]
ram:000bafcc  st.w r29,0x0[sp]
ram:000bafd0  movhi 0x104,r0,r29
ram:000bafd4  ld.h 0x609c[r29],r17
ram:000bafd8  movea 0x609c,r29,r29
ram:000bafdc  mov r6,r28
ram:000bafde  shl 0x10,r28
ram:000bafe0  sar 0x10,r28
ram:000bafe2  cmp r0,r17
ram:000bafe4  be 0x000baffc
ram:000bafe6  ld.h 0x0[r29],r7
ram:000bafea  mov r28,r6
ram:000bafec  jarl 0x000bcb5e,lp
ram:000baff0  cmp r0,r10
ram:000baff2  bne 0x000baffc
ram:000baff4  ld.h 0x0[r29],r13
ram:000baff8  cmp r13,r28
ram:000baffa  bne 0x000bb000
ram:000baffc  LAB_ram_000baffc: mov 0x1,r10
ram:000baffe  br 0x000bb002
ram:000bb000  LAB_ram_000bb000: mov 0x0,r10
ram:000bb002  LAB_ram_000bb002: ld.w 0x4[sp],r28
ram:000bb006  ld.w 0x0[sp],r29
ram:000bb00a  ld.w 0x8[sp],lp
ram:000bb00e  add 0xc,sp
ram:000bb010  jmp [lp]
*/
