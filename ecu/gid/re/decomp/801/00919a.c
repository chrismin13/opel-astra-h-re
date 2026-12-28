// FUN_ram_0000919a @ ram:0000919a  (142 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_0000919a(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(&DAT_ram_000c1634 + _DAT_ram_01045700 * 0x10);
  *param_1 = *piVar3;
  if (*param_1 == 0) {
    uVar2 = 10;
  }
  else {
    FUN_ram_000ad284();
    for (iVar1 = 0; iVar1 < (int)((byte)(&DAT_ram_000c163a)[_DAT_ram_01045700 * 0x10] - 1);
        iVar1 = iVar1 + 1) {
      *piVar3 = piVar3[1];
      piVar3 = piVar3 + 1;
    }
    *piVar3 = 0;
    FUN_ram_000ad276();
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0000919a  add -0x8,sp
ram:0000919c  st.w lp,0x4[sp]
ram:000091a0  st.w r29,0x0[sp]
ram:000091a4  movhi 0x104,r0,r17
ram:000091a8  ld.w 0x5700[r17],r17
ram:000091ac  mov r17,r16
ram:000091ae  shl 0x4,r16
ram:000091b0  mov r16,r17
ram:000091b2  mov 0xc162c,r14
ram:000091b8  mov r17,r15
ram:000091ba  add r14,r15
ram:000091bc  ld.w 0x8[r15],r29
ram:000091c0  ld.w 0x0[r29],r13
ram:000091c4  st.w r13,0x0[r6]
ram:000091c8  ld.w 0x0[r6],r12
ram:000091cc  cmp r0,r12
ram:000091ce  be 0x00009218
ram:000091d0  jarl 0x000ad284,lp
ram:000091d4  mov 0x0,r9
ram:000091d6  br 0x000091e8
ram:000091d8  LAB_ram_000091d8: addi 0x4,r29,r11
ram:000091dc  ld.w 0x0[r11],r10
ram:000091e0  st.w r10,0x0[r29]
ram:000091e4  add 0x4,r29
ram:000091e6  add 0x1,r9
ram:000091e8  LAB_ram_000091e8: movhi 0x104,r0,r17
ram:000091ec  ld.w 0x5700[r17],r17
ram:000091f0  mov r17,r16
ram:000091f2  shl 0x4,r16
ram:000091f4  mov r16,r17
ram:000091f6  mov 0xc162c,r14
ram:000091fc  mov r17,r15
ram:000091fe  add r14,r15
ram:00009200  ld.bu 0xe[r15],r13
ram:00009204  addi -0x1,r13,r12
ram:00009208  cmp r12,r9
ram:0000920a  blt 0x000091d8
ram:0000920c  st.w r0,0x0[r29]
ram:00009210  jarl 0x000ad276,lp
ram:00009214  mov 0x0,r11
ram:00009216  br 0x0000921a
ram:00009218  LAB_ram_00009218: mov 0xa,r11
ram:0000921a  LAB_ram_0000921a: mov r11,r10
ram:0000921c  ld.w 0x4[sp],lp
ram:00009220  ld.w 0x0[sp],r29
ram:00009224  add 0x8,sp
ram:00009226  jmp [lp]
*/
