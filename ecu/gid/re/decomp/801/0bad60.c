// FUN_ram_000bad60 @ ram:000bad60  (216 bytes)

void FUN_ram_000bad60(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if ((iVar2 != 0) && (iVar1 = FUN_ram_000babb6(iVar2), iVar1 != 0)) {
    iVar1 = FUN_ram_000bb8f4(iVar2);
    FUN_ram_000babf2();
    if (DAT_ram_0104625e == iVar2) {
      DAT_ram_0104625e = 0;
    }
    if (DAT_ram_01046260 == iVar2) {
      DAT_ram_01046260 = 0;
    }
    FUN_ram_000babfc(iVar2);
    FUN_ram_000baf2c(iVar2,7);
    FUN_ram_000bac20((int)*(short *)(iVar1 + 0x18));
    FUN_ram_000b9afe(iVar2,0xb);
    FUN_ram_000bacce(iVar2);
    FUN_ram_000bad10(iVar2);
    if ((*(ushort *)(iVar1 + 0x1c) & 1) != 0) {
      DAT_ram_01046090 = DAT_ram_01046090 + -1;
    }
    if ((*(ushort *)(iVar1 + 0x1c) & 0x20) != 0) {
      DAT_ram_01046256 = DAT_ram_01046256 + -1;
    }
    DAT_ram_0104625a = DAT_ram_0104625a + -1;
    FUN_ram_000bb7be(iVar2);
    FUN_ram_000b97e8((int)DAT_ram_01046252);
  }
  return;
}


/* ---- disassembly ----
ram:000bad60  add -0xc,sp
ram:000bad62  st.w lp,0x8[sp]
ram:000bad66  st.w r28,0x4[sp]
ram:000bad6a  st.w r29,0x0[sp]
ram:000bad6e  mov r6,r29
ram:000bad70  shl 0x10,r29
ram:000bad72  sar 0x10,r29
ram:000bad74  be 0x000bae28
ram:000bad76  mov r29,r6
ram:000bad78  jarl 0x000babb6,lp
ram:000bad7c  cmp r0,r10
ram:000bad7e  be 0x000bae28
ram:000bad80  mov r29,r6
ram:000bad82  jarl 0x000bb8f4,lp
ram:000bad86  mov r10,r28
ram:000bad88  jarl 0x000babf2,lp
ram:000bad8c  movhi 0x104,r0,r14
ram:000bad90  ld.h 0x625e[r14],r14
ram:000bad94  cmp r29,r14
ram:000bad96  bne 0x000bada0
ram:000bad98  movhi 0x104,r0,r1
ram:000bad9c  st.h r0,0x625e[r1]
ram:000bada0  LAB_ram_000bada0: movhi 0x104,r0,r12
ram:000bada4  ld.h 0x6260[r12],r12
ram:000bada8  cmp r29,r12
ram:000badaa  bne 0x000badb4
ram:000badac  movhi 0x104,r0,r1
ram:000badb0  st.h r0,0x6260[r1]
ram:000badb4  LAB_ram_000badb4: mov r29,r6
ram:000badb6  jarl 0x000babfc,lp
ram:000badba  mov r29,r6
ram:000badbc  mov 0x7,r7
ram:000badbe  jarl 0x000baf2c,lp
ram:000badc2  ld.h 0x18[r28],r6
ram:000badc6  jarl 0x000bac20,lp
ram:000badca  mov r29,r6
ram:000badcc  mov 0xb,r7
ram:000badce  jarl 0x000b9afe,lp
ram:000badd2  mov r29,r6
ram:000badd4  jarl 0x000bacce,lp
ram:000badd8  mov r29,r6
ram:000badda  jarl 0x000bad10,lp
ram:000badde  ld.h 0x1c[r28],r11
ram:000bade2  andi 0x1,r11,r10
ram:000bade6  be 0x000badf6
ram:000bade8  movhi 0x104,r0,r10
ram:000badec  ld.w 0x6090[r10],r16
ram:000badf0  add -0x1,r16
ram:000badf2  st.w r16,0x6090[r10]
ram:000badf6  LAB_ram_000badf6: shr 0x6,r11
ram:000badf8  bnc 0x000bae08
ram:000badfa  movhi 0x104,r0,r10
ram:000badfe  ld.h 0x6256[r10],r12
ram:000bae02  add -0x1,r12
ram:000bae04  st.h r12,0x6256[r10]
ram:000bae08  LAB_ram_000bae08: movhi 0x104,r0,r10
ram:000bae0c  ld.h 0x625a[r10],r11
ram:000bae10  mov r29,r6
ram:000bae12  add -0x1,r11
ram:000bae14  st.h r11,0x625a[r10]
ram:000bae18  jarl 0x000bb7be,lp
ram:000bae1c  movhi 0x104,r0,r6
ram:000bae20  ld.h 0x6252[r6],r6
ram:000bae24  jarl 0x000b97e8,lp
ram:000bae28  LAB_ram_000bae28: ld.w 0x4[sp],r28
ram:000bae2c  ld.w 0x0[sp],r29
ram:000bae30  ld.w 0x8[sp],lp
ram:000bae34  add 0xc,sp
ram:000bae36  jmp [lp]
*/
