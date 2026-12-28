// FUN_ram_000bb944 @ ram:000bb944  (92 bytes)

int FUN_ram_000bb944(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = uVar1;
    uVar1 = (uint)(ushort)(&DAT_ram_01042320)[uVar2 * 6];
    if (uVar1 == 0) {
      if ((int)&PTR_ram_000084d0 - ((&DAT_ram_0104231c)[uVar2 * 3] + (&DAT_ram_01042318)[uVar2 * 3])
          < param_1) {
        return -1;
      }
      break;
    }
  } while ((int)((&DAT_ram_01042318)[uVar1 * 3] -
                ((&DAT_ram_0104231c)[uVar2 * 3] + (&DAT_ram_01042318)[uVar2 * 3])) < param_1);
  return (int)(short)uVar2;
}


/* ---- disassembly ----
ram:000bb944  mov 0x0,r15
ram:000bb946  br 0x000bb964
ram:000bb948  LAB_ram_000bb948: mulhi 0xc,r11,r16
ram:000bb94c  ld.w 0x0[r10],r13
ram:000bb950  ld.w 0x4[r10],r14
ram:000bb954  add r12,r16
ram:000bb956  ld.w 0x0[r16],r12
ram:000bb95a  add r13,r14
ram:000bb95c  sub r14,r12
ram:000bb95e  cmp r6,r12
ram:000bb960  bge 0x000bb994
ram:000bb962  mov r11,r15
ram:000bb964  LAB_ram_000bb964: mulhi 0xc,r15,r10
ram:000bb968  movhi 0x104,r0,r12
ram:000bb96c  movea 0x2318,r12,r12
ram:000bb970  add r12,r10
ram:000bb972  ld.h 0x8[r10],r11
ram:000bb976  andi 0xffff,r11,r11
ram:000bb97a  bne 0x000bb948
ram:000bb97c  ld.w 0x4[r10],r17
ram:000bb980  ld.w 0x0[r10],r16
ram:000bb984  movhi 0x1,r0,r14
ram:000bb988  movea -0x7b30,r14,r14
ram:000bb98c  add r16,r17
ram:000bb98e  sub r17,r14
ram:000bb990  cmp r6,r14
ram:000bb992  blt 0x000bb99c
ram:000bb994  LAB_ram_000bb994: mov r15,r10
ram:000bb996  shl 0x10,r10
ram:000bb998  sar 0x10,r10
ram:000bb99a  br 0x000bb99e
ram:000bb99c  LAB_ram_000bb99c: mov -0x1,r10
ram:000bb99e  LAB_ram_000bb99e: jmp [lp]
*/
