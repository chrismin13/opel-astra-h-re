// FUN_ram_0007838c @ ram:0007838c  (120 bytes)

uint FUN_ram_0007838c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_ram_00070ef2(param_1);
  uVar2 = FUN_ram_000784da(param_1);
  if (iVar1 == 3) {
    uVar2 = (uVar2 / 100) * 0x1a;
  }
  else if (iVar1 == 2) {
    uVar2 = (uVar2 / 100) * 0x16;
  }
  uVar2 = uVar2 / 1000;
  if (99999 < uVar2) {
    FUN_ram_00078404(param_1);
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0007838c  add -0xc,sp
ram:0007838e  st.w lp,0x8[sp]
ram:00078392  st.w r28,0x4[sp]
ram:00078396  st.w r29,0x0[sp]
ram:0007839a  mov r6,r29
ram:0007839c  mov 0x0,r12
ram:0007839e  mov r29,r6
ram:000783a0  jarl 0x00070ef2,lp
ram:000783a4  mov r10,r28
ram:000783a6  mov r29,r6
ram:000783a8  jarl 0x000784da,lp
ram:000783ac  mov r10,r11
ram:000783ae  mov r11,r12
ram:000783b0  cmp 0x3,r28
ram:000783b2  bne 0x000783c6
ram:000783b4  movea 0x64,r0,r17
ram:000783b8  divu r17,r12,r0
ram:000783bc  mov r12,r15
ram:000783be  mulu 0x1a,r15,r0
ram:000783c2  mov r15,r12
ram:000783c4  br 0x000783d6
ram:000783c6  LAB_ram_000783c6: cmp 0x2,r28
ram:000783c8  bne 0x000783d6
ram:000783ca  movea 0x64,r0,r14
ram:000783ce  divu r14,r12,r0
ram:000783d2  mulu 0x16,r12,r0
ram:000783d6  LAB_ram_000783d6: movea 0x3e8,r0,r11
ram:000783da  divu r11,r12,r0
ram:000783de  mov 0x186a0,r10
ram:000783e4  cmp r10,r12
ram:000783e6  bc 0x000783f0
ram:000783e8  mov r29,r6
ram:000783ea  jarl 0x00078404,lp
ram:000783ee  mov 0x0,r12
ram:000783f0  LAB_ram_000783f0: mov r12,r11
ram:000783f2  mov r11,r10
ram:000783f4  ld.w 0x8[sp],lp
ram:000783f8  ld.w 0x0[sp],r29
ram:000783fc  ld.w 0x4[sp],r28
ram:00078400  add 0xc,sp
ram:00078402  jmp [lp]
*/
