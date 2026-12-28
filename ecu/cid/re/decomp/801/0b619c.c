// FUN_ram_000b619c @ ram:000b619c  (126 bytes)

void FUN_ram_000b619c(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = (&DAT_ram_010c2914)[param_1 * 3];
  if (iVar3 != 0) {
    DAT_ram_010d52e0 = DAT_ram_010d52e0 + iVar3;
    DAT_ram_010d52dc = DAT_ram_010d52dc - iVar3;
    uVar1 = (&DAT_ram_010c2918)[param_1 * 6];
    uVar2 = *(ushort *)(&DAT_ram_010c291a + param_1 * 0xc);
    (&DAT_ram_010c2914)[param_1 * 3] = 0;
    (&DAT_ram_010c2918)[(uint)uVar2 * 6] = uVar1;
    if (uVar1 != 0) {
      *(ushort *)(&DAT_ram_010c291a + (uint)uVar1 * 0xc) = uVar2;
    }
    DAT_ram_010d52d4 = DAT_ram_010d52d4 + 1;
    DAT_ram_010d52d0 = DAT_ram_010d52d0 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000b619c  mulhi 0xc,r6,r12
ram:000b61a0  movhi 0x10c,r0,r13
ram:000b61a4  movea 0x2910,r13,r13
ram:000b61a8  add r13,r12
ram:000b61aa  ld.w 0x4[r12],r10
ram:000b61ae  cmp r0,r10
ram:000b61b0  be 0x000b6218
ram:000b61b2  movhi 0x10d,r0,r11
ram:000b61b6  movea 0x52d0,r11,r11
ram:000b61ba  ld.w 0x10[r11],r16
ram:000b61be  ld.w 0xc[r11],r15
ram:000b61c2  add r10,r16
ram:000b61c4  sub r10,r15
ram:000b61c6  ld.h 0x8[r12],r10
ram:000b61ca  st.w r15,0xc[r11]
ram:000b61ce  ld.h 0xa[r12],r15
ram:000b61d2  st.w r0,0x4[r12]
ram:000b61d6  andi 0xffff,r10,r10
ram:000b61da  st.w r16,0x10[r11]
ram:000b61de  andi 0xffff,r15,r15
ram:000b61e2  mov r15,r12
ram:000b61e4  mov r12,r14
ram:000b61e6  shl 0x2,r14
ram:000b61e8  subr r14,r12
ram:000b61ea  shl 0x2,r12
ram:000b61ec  add r13,r12
ram:000b61ee  st.h r10,0x8[r12]
ram:000b61f2  cmp r0,r10
ram:000b61f4  be 0x000b6204
ram:000b61f6  mov r10,r12
ram:000b61f8  shl 0x2,r12
ram:000b61fa  subr r12,r10
ram:000b61fc  shl 0x2,r10
ram:000b61fe  add r13,r10
ram:000b6200  st.h r15,0xa[r10]
ram:000b6204  LAB_ram_000b6204: ld.w 0x4[r11],r14
ram:000b6208  add 0x1,r14
ram:000b620a  st.w r14,0x4[r11]
ram:000b620e  ld.w 0x0[r11],r13
ram:000b6212  add -0x1,r13
ram:000b6214  st.w r13,0x0[r11]
ram:000b6218  LAB_ram_000b6218: jmp [lp]
*/
