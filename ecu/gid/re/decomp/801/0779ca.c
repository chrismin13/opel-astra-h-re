// FUN_ram_000779ca @ ram:000779ca  (94 bytes)

void FUN_ram_000779ca(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00070ee4(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_0007c13a(param_1 + 0x9c);
    if ((iVar1 < 0x49) && ((iVar1 < 0x47 || (*(char *)(param_1 + 0x75) != '\x01')))) {
      *(undefined1 *)(param_1 + 0x75) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x75) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000779ca  add -0xc,sp
ram:000779cc  st.w lp,0x8[sp]
ram:000779d0  st.w r28,0x4[sp]
ram:000779d4  st.w r29,0x0[sp]
ram:000779d8  mov r6,r29
ram:000779da  mov r29,r6
ram:000779dc  jarl 0x00070ee4,lp
ram:000779e0  cmp r0,r10
ram:000779e2  bne 0x00077a18
ram:000779e4  movea 0x46,r0,r28
ram:000779e8  movea 0x9c,r29,r6
ram:000779ec  jarl 0x0007c13a,lp
ram:000779f0  mov r28,r17
ram:000779f2  addi 0x3,r17,r16
ram:000779f6  mov r10,r15
ram:000779f8  cmp r15,r16
ram:000779fa  ble 0x00077a0c
ram:000779fc  mov r28,r14
ram:000779fe  mov r10,r13
ram:00077a00  cmp r13,r14
ram:00077a02  bge 0x00077a14
ram:00077a04  ld.bu 0x75[r29],r12
ram:00077a08  cmp 0x1,r12
ram:00077a0a  bne 0x00077a14
ram:00077a0c  LAB_ram_00077a0c: mov 0x1,r11
ram:00077a0e  st.b r11,0x75[r29]
ram:00077a12  br 0x00077a18
ram:00077a14  LAB_ram_00077a14: st.b r0,0x75[r29]
ram:00077a18  LAB_ram_00077a18: ld.w 0x8[sp],lp
ram:00077a1c  ld.w 0x0[sp],r29
ram:00077a20  ld.w 0x4[sp],r28
ram:00077a24  add 0xc,sp
ram:00077a26  jmp [lp]
*/
