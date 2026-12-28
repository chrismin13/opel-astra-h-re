// CFuCC_AfterIgnition60s @ ram:000899a2  (136 bytes)

/* 60 s after ignition on: acknowledged messages that are over may come again */

void CFuCC_AfterIgnition60s(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  if ((*(char *)(param_1 + 0x1069) != '\0') && (*(uint *)(param_1 + 0xa10) <= DAT_ram_010d48d4)) {
    uVar3 = 0;
    do {
      puVar2 = (undefined1 *)(uVar3 * 0x18 + param_1 + 0x5b0);
      if ((*(int *)(uVar3 * 0x18 + param_1 + 0x5b8) != 0) &&
         (iVar1 = CFuCC_IsEntryOver(param_1,puVar2), iVar1 != 0)) {
        *puVar2 = 0;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 0x2e);
    os_schedule();
    *(undefined1 *)(param_1 + 0x1069) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000899a2  add -0x10,sp
ram:000899a4  st.w lp,0xc[sp]
ram:000899a8  st.w r27,0x8[sp]
ram:000899ac  st.w r28,0x4[sp]
ram:000899b0  st.w r29,0x0[sp]
ram:000899b4  mov r6,r28
ram:000899b6  ld.bu 0x1069[r28],r17
ram:000899ba  cmp r0,r17
ram:000899bc  be 0x00089a14
ram:000899be  ld.w 0xa10[r28],r16
ram:000899c2  movhi 0x10d,r0,r15
ram:000899c6  ld.w 0x48d4[r15],r15
ram:000899ca  cmp r16,r15
ram:000899cc  bc 0x00089a14
ram:000899ce  mov 0x0,r29
ram:000899d0  LAB_ram_000899d0: mulhi 0x18,r29,r14
ram:000899d4  movea 0x5b0,r28,r13
ram:000899d8  mov r14,r27
ram:000899da  add r13,r27
ram:000899dc  mulhi 0x18,r29,r12
ram:000899e0  movea 0x5b0,r28,r10
ram:000899e4  mov r12,r11
ram:000899e6  add r10,r11
ram:000899e8  ld.w 0x8[r11],r17
ram:000899ec  cmp r0,r17
ram:000899ee  be 0x00089a00
ram:000899f0  mov r28,r6
ram:000899f2  mov r27,r7
ram:000899f4  jarl 0x00088df6,lp
ram:000899f8  cmp r0,r10
ram:000899fa  be 0x00089a00
ram:000899fc  st.b r0,0x0[r27]
ram:00089a00  LAB_ram_00089a00: add 0x1,r29
ram:00089a02  zxb r29
ram:00089a04  mov r29,r16
ram:00089a06  addi -0x2e,r16,r0
ram:00089a0a  bnc 0x000899d0
ram:00089a0c  jarl 0x00008ac0,lp
ram:00089a10  st.b r0,0x1069[r28]
ram:00089a14  LAB_ram_00089a14: ld.w 0xc[sp],lp
ram:00089a18  ld.w 0x0[sp],r29
ram:00089a1c  ld.w 0x4[sp],r28
ram:00089a20  ld.w 0x8[sp],r27
ram:00089a24  addi 0x10,sp,sp
ram:00089a28  jmp [lp]
*/
