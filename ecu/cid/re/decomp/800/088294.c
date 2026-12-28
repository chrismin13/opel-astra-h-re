// CFuCC_DrawPopup @ ram:00088294  (104 bytes)

/* Builds and sends the popup */

void CFuCC_DrawPopup(int param_1)

{
  int iVar1;
  
  iVar1 = CFuBase_IsShown(param_1,1);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xa00) == 0) {
      log_critical("assert failed line %d ",0x233);
    }
    else {
      iVar1 = CFuBase_ShowPopup(param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 4)
                               );
      if (iVar1 == 0) {
        log_begin(0x10,1);
        log_printf("Could not build popup\n ");
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00088294  add -0x8,sp
ram:00088296  st.w lp,0x4[sp]
ram:0008829a  st.w r29,0x0[sp]
ram:0008829e  mov r6,r29
ram:000882a0  mov r29,r6
ram:000882a2  mov 0x1,r7
ram:000882a4  jarl 0x0008f6b8,lp
ram:000882a8  cmp r0,r10
ram:000882aa  be 0x000882f0
ram:000882ac  ld.w 0xa00[r29],r17
ram:000882b0  cmp r0,r17
ram:000882b2  bne 0x000882c4
ram:000882b4  mov 0xd4094,r6
ram:000882ba  movea 0x233,r0,r7
ram:000882be  jarl 0x0002e340,lp
ram:000882c2  br 0x000882f0
ram:000882c4  LAB_ram_000882c4: ld.w 0xa00[r29],r16
ram:000882c8  ld.w 0x8[r16],r10
ram:000882cc  mov r29,r6
ram:000882ce  ld.w 0x4[r10],r15
ram:000882d2  mov r15,r7
ram:000882d4  jarl 0x0008e714,lp
ram:000882d8  cmp r0,r10
ram:000882da  bne 0x000882f0
ram:000882dc  movea 0x10,r0,r6
ram:000882e0  mov 0x1,r7
ram:000882e2  jarl 0x0002e1d6,lp
ram:000882e6  mov 0xd407c,r6
ram:000882ec  jarl 0x0002e21e,lp
ram:000882f0  LAB_ram_000882f0: ld.w 0x4[sp],lp
ram:000882f4  ld.w 0x0[sp],r29
ram:000882f8  add 0x8,sp
ram:000882fa  jmp [lp]
*/
