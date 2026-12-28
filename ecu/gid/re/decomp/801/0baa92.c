// FUN_ram_000baa92 @ ram:000baa92  (124 bytes)

void FUN_ram_000baa92(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined1 auStack_68 [88];
  
  iVar2 = 1;
  sVar3 = DAT_ram_010422e0;
  if (DAT_ram_010422e0 == 0) {
    sVar3 = DAT_ram_01046252;
  }
  FUN_ram_000b73c2(auStack_68);
  while ((iVar4 = (int)sVar3, iVar4 != 0 && (iVar2 != 0))) {
    iVar1 = FUN_ram_000bb8f4(iVar4);
    iVar4 = FUN_ram_000ba9ae(iVar4,iVar1);
    if (iVar4 != 0) {
      iVar2 = iVar2 + -1;
    }
    sVar3 = *(short *)(iVar1 + 0x14);
  }
  DAT_ram_010422e0 = sVar3;
  FUN_ram_000b73a2(auStack_68);
  return;
}


/* ---- disassembly ----
ram:000baa92  addi -0x68,sp,sp
ram:000baa96  st.w lp,0x64[sp]
ram:000baa9a  st.w r27,0x60[sp]
ram:000baa9e  st.w r28,0x5c[sp]
ram:000baaa2  st.w r29,0x58[sp]
ram:000baaa6  movhi 0x104,r0,r29
ram:000baaaa  ld.h 0x22e0[r29],r29
ram:000baaae  mov 0x1,r28
ram:000baab0  cmp r0,r29
ram:000baab2  bne 0x000baabc
ram:000baab4  movhi 0x104,r0,r29
ram:000baab8  ld.h 0x6252[r29],r29
ram:000baabc  LAB_ram_000baabc: shl 0x10,r29
ram:000baabe  sar 0x10,r29
ram:000baac0  mov sp,r6
ram:000baac2  jarl 0x000b73c2,lp
ram:000baac6  br 0x000baae2
ram:000baac8  LAB_ram_000baac8: mov r29,r6
ram:000baaca  jarl 0x000bb8f4,lp
ram:000baace  mov r10,r27
ram:000baad0  mov r29,r6
ram:000baad2  mov r27,r7
ram:000baad4  jarl 0x000ba9ae,lp
ram:000baad8  cmp r0,r10
ram:000baada  be 0x000baade
ram:000baadc  add -0x1,r28
ram:000baade  LAB_ram_000baade: ld.h 0x14[r27],r29
ram:000baae2  LAB_ram_000baae2: cmp r0,r29
ram:000baae4  be 0x000baaea
ram:000baae6  cmp r0,r28
ram:000baae8  bne 0x000baac8
ram:000baaea  LAB_ram_000baaea: movhi 0x104,r0,r1
ram:000baaee  st.h r29,0x22e0[r1]
ram:000baaf2  mov sp,r6
ram:000baaf4  jarl 0x000b73a2,lp
ram:000baaf8  ld.w 0x60[sp],r27
ram:000baafc  ld.w 0x5c[sp],r28
ram:000bab00  ld.w 0x58[sp],r29
ram:000bab04  ld.w 0x64[sp],lp
ram:000bab08  addi 0x68,sp,sp
ram:000bab0c  jmp [lp]
*/
