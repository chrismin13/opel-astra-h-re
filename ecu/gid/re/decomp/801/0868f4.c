// FUN_ram_000868f4 @ ram:000868f4  (128 bytes)

undefined4 FUN_ram_000868f4(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_f;
  byte bStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = FUN_ram_000862f0();
  iVar2 = FUN_ram_000864e0(uVar1);
  if (iVar2 != 0) {
    FUN_ram_00029aa2(&bStack_e,&cStack_f);
    FUN_ram_00029d42(&bStack_d,&cStack_f);
    FUN_ram_0002a562(param_1,&cStack_f);
    if (((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && (cStack_f == '\x02')) &&
       (((bStack_e & 4) == 0 && ((bStack_d & 4) == 0)))) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000868f4  add -0x10,sp
ram:000868f6  st.w lp,0xc[sp]
ram:000868fa  st.w r28,0x8[sp]
ram:000868fe  st.w r29,0x4[sp]
ram:00086902  mov r6,r29
ram:00086904  mov 0x1,r28
ram:00086906  jarl 0x000862f0,lp
ram:0008690a  mov r10,r6
ram:0008690c  jarl 0x000864e0,lp
ram:00086910  mov r10,r11
ram:00086912  cmp r0,r11
ram:00086914  be 0x0008695e
ram:00086916  movea 0x2,sp,r6
ram:0008691a  movea 0x1,sp,r7
ram:0008691e  jarl 0x00029aa2,lp
ram:00086922  movea 0x3,sp,r6
ram:00086926  movea 0x1,sp,r7
ram:0008692a  jarl 0x00029d42,lp
ram:0008692e  mov r29,r6
ram:00086930  movea 0x1,sp,r7
ram:00086934  jarl 0x0002a562,lp
ram:00086938  tst1 0x1,0x0[r29]
ram:0008693c  bne 0x0008695e
ram:0008693e  tst1 0x4,0x0[r29]
ram:00086942  bne 0x0008695e
ram:00086944  ld.bu 0x1[sp],r17
ram:00086948  cmp 0x2,r17
ram:0008694a  bne 0x0008695e
ram:0008694c  tst1 0x2,0x2[sp]
ram:00086950  bne 0x0008695e
ram:00086952  movea 0x1,sp,r19
ram:00086956  tst1 0x2,0x2[r19]
ram:0008695a  bne 0x0008695e
ram:0008695c  mov 0x0,r28
ram:0008695e  LAB_ram_0008695e: mov r28,r11
ram:00086960  mov r11,r10
ram:00086962  ld.w 0xc[sp],lp
ram:00086966  ld.w 0x4[sp],r29
ram:0008696a  ld.w 0x8[sp],r28
ram:0008696e  addi 0x10,sp,sp
ram:00086972  jmp [lp]
*/
