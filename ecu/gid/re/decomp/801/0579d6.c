// FUN_ram_000579d6 @ ram:000579d6  (90 bytes)

void FUN_ram_000579d6(int param_1)

{
  short sVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0xc) != '\0') && (*(ushort *)(param_1 + 0x69e) < 0x401)) {
    sVar1 = *(short *)(param_1 + 0x17e);
    iVar2 = FUN_ram_00057952(param_1);
    if ((iVar2 == sVar1) || (iVar2 = FUN_ram_0005795e(param_1), iVar2 == sVar1)) {
      FUN_ram_00038d40(param_1 + 0x6a0);
    }
    else {
      FUN_ram_000579a0(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000579d6  add -0xc,sp
ram:000579d8  st.w lp,0x8[sp]
ram:000579dc  st.w r28,0x4[sp]
ram:000579e0  st.w r29,0x0[sp]
ram:000579e4  mov r6,r29
ram:000579e6  ld.bu 0xc[r29],r17
ram:000579ea  cmp r0,r17
ram:000579ec  be 0x00057a20
ram:000579ee  ld.hu 0x69e[r29],r16
ram:000579f2  addi -0x401,r16,r0
ram:000579f6  bc 0x00057a20
ram:000579f8  ld.h 0x17e[r29],r28
ram:000579fc  mov r29,r6
ram:000579fe  jarl 0x00057952,lp
ram:00057a02  cmp r28,r10
ram:00057a04  be 0x00057a10
ram:00057a06  mov r29,r6
ram:00057a08  jarl 0x0005795e,lp
ram:00057a0c  cmp r28,r10
ram:00057a0e  bne 0x00057a1a
ram:00057a10  LAB_ram_00057a10: movea 0x6a0,r29,r6
ram:00057a14  jarl 0x00038d40,lp
ram:00057a18  br 0x00057a20
ram:00057a1a  LAB_ram_00057a1a: mov r29,r6
ram:00057a1c  jarl 0x000579a0,lp
ram:00057a20  LAB_ram_00057a20: ld.w 0x4[sp],r28
ram:00057a24  ld.w 0x0[sp],r29
ram:00057a28  ld.w 0x8[sp],lp
ram:00057a2c  add 0xc,sp
ram:00057a2e  jmp [lp]
*/
