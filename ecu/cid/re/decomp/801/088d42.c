// CFuCC_DrawPopup @ ram:00088d42  (104 bytes)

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
ram:00088d42  add -0x8,sp
ram:00088d44  st.w lp,0x4[sp]
ram:00088d48  st.w r29,0x0[sp]
ram:00088d4c  mov r6,r29
ram:00088d4e  mov r29,r6
ram:00088d50  mov 0x1,r7
ram:00088d52  jarl 0x00090166,lp
ram:00088d56  cmp r0,r10
ram:00088d58  be 0x00088d9e
ram:00088d5a  ld.w 0xa00[r29],r17
ram:00088d5e  cmp r0,r17
ram:00088d60  bne 0x00088d72
ram:00088d62  mov 0xd5224,r6
ram:00088d68  movea 0x233,r0,r7
ram:00088d6c  jarl 0x0002e352,lp
ram:00088d70  br 0x00088d9e
ram:00088d72  LAB_ram_00088d72: ld.w 0xa00[r29],r16
ram:00088d76  ld.w 0x8[r16],r10
ram:00088d7a  mov r29,r6
ram:00088d7c  ld.w 0x4[r10],r15
ram:00088d80  mov r15,r7
ram:00088d82  jarl 0x0008f1c2,lp
ram:00088d86  cmp r0,r10
ram:00088d88  bne 0x00088d9e
ram:00088d8a  movea 0x10,r0,r6
ram:00088d8e  mov 0x1,r7
ram:00088d90  jarl 0x0002e1e8,lp
ram:00088d94  mov 0xd520c,r6
ram:00088d9a  jarl 0x0002e230,lp
ram:00088d9e  LAB_ram_00088d9e: ld.w 0x4[sp],lp
ram:00088da2  ld.w 0x0[sp],r29
ram:00088da6  add 0x8,sp
ram:00088da8  jmp [lp]
*/
