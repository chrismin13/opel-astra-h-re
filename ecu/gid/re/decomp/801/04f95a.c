// FUN_ram_0004f95a @ ram:0004f95a  (134 bytes)

int FUN_ram_0004f95a(int param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  
  bVar1 = FUN_ram_0004e5b4(param_1 + 400);
  if (bVar1 < 7) {
    if (bVar1 == 0) {
      bVar1 = 1;
    }
  }
  else {
    bVar1 = 6;
  }
  bVar3 = 0;
  while( true ) {
    iVar2 = FUN_ram_0004f5fa(param_1,(int)(char)(bVar1 - bVar3));
    if (iVar2 != 0) {
      return (int)(char)(bVar1 - bVar3);
    }
    iVar2 = FUN_ram_0004f5fa(param_1,(int)(char)(bVar3 + bVar1));
    if (iVar2 != 0) break;
    bVar3 = bVar3 + 1;
    if (5 < bVar3) {
      return -1;
    }
  }
  return (int)(char)(bVar3 + bVar1);
}


/* ---- disassembly ----
ram:0004f95a  addi -0x14,sp,sp
ram:0004f95e  st.w lp,0x10[sp]
ram:0004f962  st.w r26,0xc[sp]
ram:0004f966  st.w r27,0x8[sp]
ram:0004f96a  st.w r28,0x4[sp]
ram:0004f96e  st.w r29,0x0[sp]
ram:0004f972  mov r6,r27
ram:0004f974  movea 0x190,r27,r6
ram:0004f978  jarl 0x0004e5b4,lp
ram:0004f97c  mov r10,r29
ram:0004f97e  zxb r29
ram:0004f980  cmp 0x6,r29
ram:0004f982  bnh 0x0004f988
ram:0004f984  mov 0x6,r29
ram:0004f986  br 0x0004f98e
ram:0004f988  LAB_ram_0004f988: cmp r0,r29
ram:0004f98a  bne 0x0004f98e
ram:0004f98c  mov 0x1,r29
ram:0004f98e  LAB_ram_0004f98e: mov 0x0,r28
ram:0004f990  LAB_ram_0004f990: mov r29,r26
ram:0004f992  sub r28,r26
ram:0004f994  sxb r26
ram:0004f996  mov r27,r6
ram:0004f998  mov r26,r7
ram:0004f99a  jarl 0x0004f5fa,lp
ram:0004f99e  cmp r0,r10
ram:0004f9a0  be 0x0004f9a6
ram:0004f9a2  mov r26,r10
ram:0004f9a4  br 0x0004f9c6
ram:0004f9a6  LAB_ram_0004f9a6: mov r28,r26
ram:0004f9a8  add r29,r26
ram:0004f9aa  sxb r26
ram:0004f9ac  mov r27,r6
ram:0004f9ae  mov r26,r7
ram:0004f9b0  jarl 0x0004f5fa,lp
ram:0004f9b4  cmp r0,r10
ram:0004f9b6  be 0x0004f9bc
ram:0004f9b8  mov r26,r10
ram:0004f9ba  br 0x0004f9c6
ram:0004f9bc  LAB_ram_0004f9bc: add 0x1,r28
ram:0004f9be  zxb r28
ram:0004f9c0  cmp 0x6,r28
ram:0004f9c2  bc 0x0004f990
ram:0004f9c4  mov -0x1,r10
ram:0004f9c6  LAB_ram_0004f9c6: ld.w 0xc[sp],r26
ram:0004f9ca  ld.w 0x8[sp],r27
ram:0004f9ce  ld.w 0x4[sp],r28
ram:0004f9d2  ld.w 0x0[sp],r29
ram:0004f9d6  ld.w 0x10[sp],lp
ram:0004f9da  addi 0x14,sp,sp
ram:0004f9de  jmp [lp]
*/
