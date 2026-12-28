// FUN_ram_000babb6 @ ram:000babb6  (60 bytes)

undefined4 FUN_ram_000babb6(short param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_ram_01046252;
  while( true ) {
    iVar2 = (int)sVar1;
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar2 == param_1) break;
    iVar2 = FUN_ram_000bb8f4(iVar2);
    sVar1 = *(short *)(iVar2 + 0x14);
  }
  return 1;
}


/* ---- disassembly ----
ram:000babb6  add -0x8,sp
ram:000babb8  st.w lp,0x4[sp]
ram:000babbc  st.w r29,0x0[sp]
ram:000babc0  mov r6,r29
ram:000babc2  shl 0x10,r29
ram:000babc4  sar 0x10,r29
ram:000babc6  movhi 0x104,r0,r10
ram:000babca  ld.h 0x6252[r10],r10
ram:000babce  br 0x000babe2
ram:000babd0  LAB_ram_000babd0: cmp r29,r10
ram:000babd2  bne 0x000babd8
ram:000babd4  mov 0x1,r10
ram:000babd6  br 0x000babe6
ram:000babd8  LAB_ram_000babd8: mov r10,r6
ram:000babda  jarl 0x000bb8f4,lp
ram:000babde  ld.h 0x14[r10],r10
ram:000babe2  LAB_ram_000babe2: cmp r0,r10
ram:000babe4  bne 0x000babd0
ram:000babe6  LAB_ram_000babe6: ld.w 0x0[sp],r29
ram:000babea  ld.w 0x4[sp],lp
ram:000babee  add 0x8,sp
ram:000babf0  jmp [lp]
*/
