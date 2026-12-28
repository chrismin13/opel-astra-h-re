// FUN_ram_000bcb10 @ ram:000bcb10  (78 bytes)

int FUN_ram_000bcb10(short param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_ram_000bcea6();
  do {
    iVar3 = iVar1;
    if (iVar3 == 0) break;
    if (iVar3 == param_1) {
      iVar3 = 0;
      break;
    }
    iVar2 = FUN_ram_000bb8f4(iVar3);
    iVar1 = (int)*(short *)(iVar2 + 0x1a);
  } while ((int)*(short *)(iVar2 + 0x1a) != (int)param_1);
  return (int)(short)iVar3;
}


/* ---- disassembly ----
ram:000bcb10  add -0xc,sp
ram:000bcb12  st.w lp,0x8[sp]
ram:000bcb16  st.w r28,0x4[sp]
ram:000bcb1a  st.w r29,0x0[sp]
ram:000bcb1e  shl 0x10,r6
ram:000bcb20  sar 0x10,r6
ram:000bcb22  mov r6,r28
ram:000bcb24  jarl 0x000bcea6,lp
ram:000bcb28  mov r10,r29
ram:000bcb2a  br 0x000bcb44
ram:000bcb2c  LAB_ram_000bcb2c: cmp r28,r29
ram:000bcb2e  bne 0x000bcb34
ram:000bcb30  mov 0x0,r29
ram:000bcb32  br 0x000bcb48
ram:000bcb34  LAB_ram_000bcb34: mov r29,r6
ram:000bcb36  jarl 0x000bb8f4,lp
ram:000bcb3a  ld.h 0x1a[r10],r10
ram:000bcb3e  cmp r28,r10
ram:000bcb40  be 0x000bcb48
ram:000bcb42  mov r10,r29
ram:000bcb44  LAB_ram_000bcb44: cmp r0,r29
ram:000bcb46  bne 0x000bcb2c
ram:000bcb48  LAB_ram_000bcb48: mov r29,r10
ram:000bcb4a  ld.w 0x0[sp],r29
ram:000bcb4e  ld.w 0x8[sp],lp
ram:000bcb52  ld.w 0x4[sp],r28
ram:000bcb56  shl 0x10,r10
ram:000bcb58  sar 0x10,r10
ram:000bcb5a  add 0xc,sp
ram:000bcb5c  jmp [lp]
*/
