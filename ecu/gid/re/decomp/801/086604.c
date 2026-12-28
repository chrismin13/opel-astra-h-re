// FUN_ram_00086604 @ ram:00086604  (104 bytes)

undefined4 FUN_ram_00086604(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = FUN_ram_000862f0();
  iVar2 = FUN_ram_000864e0(uVar1);
  if (iVar2 != 0) {
    FUN_ram_00029aa2(&bStack_d,&cStack_e);
    FUN_ram_0002a080(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x02')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00086604  add -0x10,sp
ram:00086606  st.w lp,0xc[sp]
ram:0008660a  st.w r28,0x8[sp]
ram:0008660e  st.w r29,0x4[sp]
ram:00086612  mov r6,r28
ram:00086614  mov 0x1,r29
ram:00086616  jarl 0x000862f0,lp
ram:0008661a  mov r10,r6
ram:0008661c  jarl 0x000864e0,lp
ram:00086620  mov r10,r11
ram:00086622  cmp r0,r11
ram:00086624  be 0x00086656
ram:00086626  movea 0x3,sp,r6
ram:0008662a  movea 0x2,sp,r7
ram:0008662e  jarl 0x00029aa2,lp
ram:00086632  mov r28,r6
ram:00086634  movea 0x2,sp,r7
ram:00086638  jarl 0x0002a080,lp
ram:0008663c  tst1 0x1,0x0[r28]
ram:00086640  bne 0x00086656
ram:00086642  movea 0x1,sp,r19
ram:00086646  tst1 0x2,0x2[r19]
ram:0008664a  bne 0x00086656
ram:0008664c  ld.bu 0x2[sp],r17
ram:00086650  cmp 0x2,r17
ram:00086652  bne 0x00086656
ram:00086654  mov 0x0,r29
ram:00086656  LAB_ram_00086656: mov r29,r11
ram:00086658  mov r11,r10
ram:0008665a  ld.w 0xc[sp],lp
ram:0008665e  ld.w 0x4[sp],r29
ram:00086662  ld.w 0x8[sp],r28
ram:00086666  addi 0x10,sp,sp
ram:0008666a  jmp [lp]
*/
