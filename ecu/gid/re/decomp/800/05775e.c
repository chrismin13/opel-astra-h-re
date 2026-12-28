// FUN_ram_0005775e @ ram:0005775e  (68 bytes)

void FUN_ram_0005775e(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0005073e();
  if (*(char *)(param_1 + 0x69c) == '\0') {
    FUN_ram_0005a066(iVar1 + 0x16458 + (uint)*(byte *)(iVar1 + 0x16f4e) * 400);
  }
  else {
    FUN_ram_0005a004();
  }
  return;
}


/* ---- disassembly ----
ram:0005775e  add -0x8,sp
ram:00057760  st.w lp,0x4[sp]
ram:00057764  st.w r29,0x0[sp]
ram:00057768  mov r6,r29
ram:0005776a  jarl 0x0005073e,lp
ram:0005776e  movhi 0x1,r10,r10
ram:00057772  movea 0x5c14,r10,r10
ram:00057776  ld.bu 0x133a[r10],r16
ram:0005777a  ld.bu 0x69c[r29],r14
ram:0005777e  mulhi 0x190,r16,r17
ram:00057782  movea 0x844,r10,r6
ram:00057786  add r17,r6
ram:00057788  cmp r0,r14
ram:0005778a  be 0x00057792
ram:0005778c  jarl 0x0005a004,lp
ram:00057790  br 0x00057796
ram:00057792  LAB_ram_00057792: jarl 0x0005a066,lp
ram:00057796  LAB_ram_00057796: ld.w 0x0[sp],r29
ram:0005779a  ld.w 0x4[sp],lp
ram:0005779e  add 0x8,sp
ram:000577a0  jmp [lp]
*/
