// FUN_ram_000454a0 @ ram:000454a0  (118 bytes)

int FUN_ram_000454a0(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0x7fff;
  if (*(char *)(param_1 + 0x50) == '\0') {
    iVar1 = FUN_ram_000451cc();
    FUN_ram_0002ea64(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CGidBoardTempCalc not initialised!");
  }
  else if (param_2 == 2) {
    sVar2 = *(short *)(param_1 + 0x14);
  }
  else {
    iVar1 = FUN_ram_000451cc();
    FUN_ram_0002ea64(*(undefined4 *)(iVar1 + 4),2);
    log_printf("CGidBoardTempCalc::GetTemp called with wrong sensor type %d",param_2);
  }
  return (int)sVar2;
}


/* ---- disassembly ----
ram:000454a0  add -0xc,sp
ram:000454a2  st.w lp,0x8[sp]
ram:000454a6  st.w r28,0x4[sp]
ram:000454aa  st.w r29,0x0[sp]
ram:000454ae  mov r7,r28
ram:000454b0  movea 0x7fff,r0,r29
ram:000454b4  ld.bu 0x50[r6],r17
ram:000454b8  cmp r0,r17
ram:000454ba  be 0x000454e6
ram:000454bc  cmp 0x2,r28
ram:000454be  bne 0x000454ca
ram:000454c0  addi 0x10,r6,r16
ram:000454c4  ld.h 0x4[r16],r29
ram:000454c8  br 0x000454fe
ram:000454ca  LAB_ram_000454ca: jarl 0x000451cc,lp
ram:000454ce  ld.w 0x4[r10],r6
ram:000454d2  mov 0x2,r7
ram:000454d4  jarl 0x0002ea64,lp
ram:000454d8  mov r28,r7
ram:000454da  mov 0xcc884,r6
ram:000454e0  jarl 0x0002eac0,lp
ram:000454e4  br 0x000454fe
ram:000454e6  LAB_ram_000454e6: jarl 0x000451cc,lp
ram:000454ea  ld.w 0x4[r10],r6
ram:000454ee  mov 0x1,r7
ram:000454f0  jarl 0x0002ea64,lp
ram:000454f4  mov 0xcc8c0,r6
ram:000454fa  jarl 0x0002eac0,lp
ram:000454fe  LAB_ram_000454fe: mov r29,r15
ram:00045500  mov r15,r11
ram:00045502  sxh r11
ram:00045504  mov r11,r10
ram:00045506  ld.w 0x8[sp],lp
ram:0004550a  ld.w 0x0[sp],r29
ram:0004550e  ld.w 0x4[sp],r28
ram:00045512  add 0xc,sp
ram:00045514  jmp [lp]
*/
