// FUN_ram_000ba88a @ ram:000ba88a  (116 bytes)

void FUN_ram_000ba88a(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = (&DAT_ram_010419f4)[param_1 * 3];
  if (iVar3 != 0) {
    DAT_ram_010457a4 = DAT_ram_010457a4 + iVar3;
    DAT_ram_010457a0 = DAT_ram_010457a0 - iVar3;
    uVar1 = *(ushort *)(&DAT_ram_010419fa + param_1 * 0xc);
    uVar2 = (&DAT_ram_010419f8)[param_1 * 6];
    (&DAT_ram_010419f4)[param_1 * 3] = 0;
    (&DAT_ram_010419f8)[(uint)uVar1 * 6] = uVar2;
    if (uVar2 != 0) {
      *(ushort *)(&DAT_ram_010419fa + (uint)uVar2 * 0xc) = uVar1;
    }
    DAT_ram_01045798 = DAT_ram_01045798 + 1;
    DAT_ram_01045794 = DAT_ram_01045794 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000ba88a  mulhi 0xc,r6,r10
ram:000ba88e  movhi 0x104,r0,r17
ram:000ba892  movea 0x19f0,r17,r17
ram:000ba896  add r17,r10
ram:000ba898  ld.w 0x4[r10],r11
ram:000ba89c  cmp r0,r11
ram:000ba89e  be 0x000ba8fc
ram:000ba8a0  movhi 0x104,r0,r12
ram:000ba8a4  movea 0x5794,r12,r12
ram:000ba8a8  ld.w 0x10[r12],r16
ram:000ba8ac  ld.w 0xc[r12],r15
ram:000ba8b0  add r11,r16
ram:000ba8b2  sub r11,r15
ram:000ba8b4  st.w r15,0xc[r12]
ram:000ba8b8  ld.h 0xa[r10],r15
ram:000ba8bc  ld.h 0x8[r10],r11
ram:000ba8c0  st.w r0,0x4[r10]
ram:000ba8c4  andi 0xffff,r15,r15
ram:000ba8c8  mulhi 0xc,r15,r13
ram:000ba8cc  andi 0xffff,r11,r11
ram:000ba8d0  st.w r16,0x10[r12]
ram:000ba8d4  add r17,r13
ram:000ba8d6  st.h r11,0x8[r13]
ram:000ba8da  cmp r0,r11
ram:000ba8dc  be 0x000ba8e8
ram:000ba8de  mulhi 0xc,r11,r10
ram:000ba8e2  add r17,r10
ram:000ba8e4  st.h r15,0xa[r10]
ram:000ba8e8  LAB_ram_000ba8e8: ld.w 0x4[r12],r16
ram:000ba8ec  add 0x1,r16
ram:000ba8ee  st.w r16,0x4[r12]
ram:000ba8f2  ld.w 0x0[r12],r15
ram:000ba8f6  add -0x1,r15
ram:000ba8f8  st.w r15,0x0[r12]
ram:000ba8fc  LAB_ram_000ba8fc: jmp [lp]
*/
