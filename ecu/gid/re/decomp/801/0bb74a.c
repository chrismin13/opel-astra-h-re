// FUN_ram_000bb74a @ ram:000bb74a  (116 bytes)

void FUN_ram_000bb74a(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = (&DAT_ram_0104231c)[param_1 * 3];
  if (iVar3 != 0) {
    DAT_ram_010460d0 = DAT_ram_010460d0 + iVar3;
    DAT_ram_010460cc = DAT_ram_010460cc - iVar3;
    uVar1 = *(ushort *)(&DAT_ram_01042322 + param_1 * 0xc);
    uVar2 = (&DAT_ram_01042320)[param_1 * 6];
    (&DAT_ram_0104231c)[param_1 * 3] = 0;
    (&DAT_ram_01042320)[(uint)uVar1 * 6] = uVar2;
    if (uVar2 != 0) {
      *(ushort *)(&DAT_ram_01042322 + (uint)uVar2 * 0xc) = uVar1;
    }
    DAT_ram_010460c4 = DAT_ram_010460c4 + 1;
    DAT_ram_010460c0 = DAT_ram_010460c0 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000bb74a  mulhi 0xc,r6,r10
ram:000bb74e  movhi 0x104,r0,r17
ram:000bb752  movea 0x2318,r17,r17
ram:000bb756  add r17,r10
ram:000bb758  ld.w 0x4[r10],r11
ram:000bb75c  cmp r0,r11
ram:000bb75e  be 0x000bb7bc
ram:000bb760  movhi 0x104,r0,r12
ram:000bb764  movea 0x60c0,r12,r12
ram:000bb768  ld.w 0x10[r12],r16
ram:000bb76c  ld.w 0xc[r12],r15
ram:000bb770  add r11,r16
ram:000bb772  sub r11,r15
ram:000bb774  st.w r15,0xc[r12]
ram:000bb778  ld.h 0xa[r10],r15
ram:000bb77c  ld.h 0x8[r10],r11
ram:000bb780  st.w r0,0x4[r10]
ram:000bb784  andi 0xffff,r15,r15
ram:000bb788  mulhi 0xc,r15,r13
ram:000bb78c  andi 0xffff,r11,r11
ram:000bb790  st.w r16,0x10[r12]
ram:000bb794  add r17,r13
ram:000bb796  st.h r11,0x8[r13]
ram:000bb79a  cmp r0,r11
ram:000bb79c  be 0x000bb7a8
ram:000bb79e  mulhi 0xc,r11,r10
ram:000bb7a2  add r17,r10
ram:000bb7a4  st.h r15,0xa[r10]
ram:000bb7a8  LAB_ram_000bb7a8: ld.w 0x4[r12],r16
ram:000bb7ac  add 0x1,r16
ram:000bb7ae  st.w r16,0x4[r12]
ram:000bb7b2  ld.w 0x0[r12],r15
ram:000bb7b6  add -0x1,r15
ram:000bb7b8  st.w r15,0x0[r12]
ram:000bb7bc  LAB_ram_000bb7bc: jmp [lp]
*/
