// CFuCC_IsEntryOver @ ram:00088348  (108 bytes)

/* Not latched, or acknowledged and the signal is gone */

undefined4 CFuCC_IsEntryOver(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x24))
                    ((int)*(short *)(*(int *)(*(int *)(param_2 + 0xc) + 0x1c) + 0x20) +
                     *(int *)(param_2 + 0xc));
  if ((iVar1 == 0) || ((*param_2 != '\0' && (*(int *)(*(int *)(param_2 + 0xc) + 4) == 1)))) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00088348  add -0xc,sp
ram:0008834a  st.w lp,0x8[sp]
ram:0008834e  st.w r28,0x4[sp]
ram:00088352  st.w r29,0x0[sp]
ram:00088356  mov r7,r29
ram:00088358  mov 0x0,r28
ram:0008835a  ld.w 0xc[r29],r17
ram:0008835e  ld.w 0x1c[r17],r10
ram:00088362  addi 0x20,r10,r10
ram:00088366  ld.h 0x0[r10],r15
ram:0008836a  ld.w 0xc[r29],r14
ram:0008836e  mov r15,r16
ram:00088370  add r14,r16
ram:00088372  mov r16,r6
ram:00088374  ld.w 0x4[r10],r13
ram:00088378  mov 0x88380,lp
ram:0008837e  jmp [r13]
ram:00088380  mov r10,r11
ram:00088382  cmp r0,r11
ram:00088384  be 0x0008839a
ram:00088386  ld.bu 0x0[r29],r12
ram:0008838a  cmp r0,r12
ram:0008838c  be 0x0008839c
ram:0008838e  ld.w 0xc[r29],r11
ram:00088392  ld.w 0x4[r11],r11
ram:00088396  cmp 0x1,r11
ram:00088398  bne 0x0008839c
ram:0008839a  LAB_ram_0008839a: mov 0x1,r28
ram:0008839c  LAB_ram_0008839c: mov r28,r10
ram:0008839e  mov r10,r11
ram:000883a0  zxb r11
ram:000883a2  mov r11,r10
ram:000883a4  ld.w 0x8[sp],lp
ram:000883a8  ld.w 0x0[sp],r29
ram:000883ac  ld.w 0x4[sp],r28
ram:000883b0  add 0xc,sp
ram:000883b2  jmp [lp]
*/
