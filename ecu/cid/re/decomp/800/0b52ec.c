// FUN_ram_000b52ec @ ram:000b52ec  (126 bytes)

void FUN_ram_000b52ec(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = (&DAT_ram_010c1fec)[param_1 * 3];
  if (iVar3 != 0) {
    DAT_ram_010d49b8 = DAT_ram_010d49b8 + iVar3;
    DAT_ram_010d49b4 = DAT_ram_010d49b4 - iVar3;
    uVar1 = (&DAT_ram_010c1ff0)[param_1 * 6];
    uVar2 = *(ushort *)(&DAT_ram_010c1ff2 + param_1 * 0xc);
    (&DAT_ram_010c1fec)[param_1 * 3] = 0;
    (&DAT_ram_010c1ff0)[(uint)uVar2 * 6] = uVar1;
    if (uVar1 != 0) {
      *(ushort *)(&DAT_ram_010c1ff2 + (uint)uVar1 * 0xc) = uVar2;
    }
    DAT_ram_010d49ac = DAT_ram_010d49ac + 1;
    DAT_ram_010d49a8 = DAT_ram_010d49a8 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000b52ec  mulhi 0xc,r6,r12
ram:000b52f0  movhi 0x10c,r0,r13
ram:000b52f4  movea 0x1fe8,r13,r13
ram:000b52f8  add r13,r12
ram:000b52fa  ld.w 0x4[r12],r10
ram:000b52fe  cmp r0,r10
ram:000b5300  be 0x000b5368
ram:000b5302  movhi 0x10d,r0,r11
ram:000b5306  movea 0x49a8,r11,r11
ram:000b530a  ld.w 0x10[r11],r16
ram:000b530e  ld.w 0xc[r11],r15
ram:000b5312  add r10,r16
ram:000b5314  sub r10,r15
ram:000b5316  ld.h 0x8[r12],r10
ram:000b531a  st.w r15,0xc[r11]
ram:000b531e  ld.h 0xa[r12],r15
ram:000b5322  st.w r0,0x4[r12]
ram:000b5326  andi 0xffff,r10,r10
ram:000b532a  st.w r16,0x10[r11]
ram:000b532e  andi 0xffff,r15,r15
ram:000b5332  mov r15,r12
ram:000b5334  mov r12,r14
ram:000b5336  shl 0x2,r14
ram:000b5338  subr r14,r12
ram:000b533a  shl 0x2,r12
ram:000b533c  add r13,r12
ram:000b533e  st.h r10,0x8[r12]
ram:000b5342  cmp r0,r10
ram:000b5344  be 0x000b5354
ram:000b5346  mov r10,r12
ram:000b5348  shl 0x2,r12
ram:000b534a  subr r12,r10
ram:000b534c  shl 0x2,r10
ram:000b534e  add r13,r10
ram:000b5350  st.h r15,0xa[r10]
ram:000b5354  LAB_ram_000b5354: ld.w 0x4[r11],r14
ram:000b5358  add 0x1,r14
ram:000b535a  st.w r14,0x4[r11]
ram:000b535e  ld.w 0x0[r11],r13
ram:000b5362  add -0x1,r13
ram:000b5364  st.w r13,0x0[r11]
ram:000b5368  LAB_ram_000b5368: jmp [lp]
*/
