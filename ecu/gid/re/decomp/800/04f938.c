// FUN_ram_0004f938 @ ram:0004f938  (134 bytes)

int FUN_ram_0004f938(int param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  
  bVar1 = FUN_ram_0004e592(param_1 + 400);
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
    iVar2 = FUN_ram_0004f5d8(param_1,(int)(char)(bVar1 - bVar3));
    if (iVar2 != 0) {
      return (int)(char)(bVar1 - bVar3);
    }
    iVar2 = FUN_ram_0004f5d8(param_1,(int)(char)(bVar3 + bVar1));
    if (iVar2 != 0) break;
    bVar3 = bVar3 + 1;
    if (5 < bVar3) {
      return -1;
    }
  }
  return (int)(char)(bVar3 + bVar1);
}


/* ---- disassembly ----
ram:0004f938  addi -0x14,sp,sp
ram:0004f93c  st.w lp,0x10[sp]
ram:0004f940  st.w r26,0xc[sp]
ram:0004f944  st.w r27,0x8[sp]
ram:0004f948  st.w r28,0x4[sp]
ram:0004f94c  st.w r29,0x0[sp]
ram:0004f950  mov r6,r27
ram:0004f952  movea 0x190,r27,r6
ram:0004f956  jarl 0x0004e592,lp
ram:0004f95a  mov r10,r29
ram:0004f95c  zxb r29
ram:0004f95e  cmp 0x6,r29
ram:0004f960  bnh 0x0004f966
ram:0004f962  mov 0x6,r29
ram:0004f964  br 0x0004f96c
ram:0004f966  LAB_ram_0004f966: cmp r0,r29
ram:0004f968  bne 0x0004f96c
ram:0004f96a  mov 0x1,r29
ram:0004f96c  LAB_ram_0004f96c: mov 0x0,r28
ram:0004f96e  LAB_ram_0004f96e: mov r29,r26
ram:0004f970  sub r28,r26
ram:0004f972  sxb r26
ram:0004f974  mov r27,r6
ram:0004f976  mov r26,r7
ram:0004f978  jarl 0x0004f5d8,lp
ram:0004f97c  cmp r0,r10
ram:0004f97e  be 0x0004f984
ram:0004f980  mov r26,r10
ram:0004f982  br 0x0004f9a4
ram:0004f984  LAB_ram_0004f984: mov r28,r26
ram:0004f986  add r29,r26
ram:0004f988  sxb r26
ram:0004f98a  mov r27,r6
ram:0004f98c  mov r26,r7
ram:0004f98e  jarl 0x0004f5d8,lp
ram:0004f992  cmp r0,r10
ram:0004f994  be 0x0004f99a
ram:0004f996  mov r26,r10
ram:0004f998  br 0x0004f9a4
ram:0004f99a  LAB_ram_0004f99a: add 0x1,r28
ram:0004f99c  zxb r28
ram:0004f99e  cmp 0x6,r28
ram:0004f9a0  bc 0x0004f96e
ram:0004f9a2  mov -0x1,r10
ram:0004f9a4  LAB_ram_0004f9a4: ld.w 0xc[sp],r26
ram:0004f9a8  ld.w 0x8[sp],r27
ram:0004f9ac  ld.w 0x4[sp],r28
ram:0004f9b0  ld.w 0x0[sp],r29
ram:0004f9b4  ld.w 0x10[sp],lp
ram:0004f9b8  addi 0x14,sp,sp
ram:0004f9bc  jmp [lp]
*/
