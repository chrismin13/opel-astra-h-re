// FUN_ram_00062bfe @ ram:00062bfe  (170 bytes)

void FUN_ram_00062bfe(int param_1,undefined1 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  
  pcVar1 = (char *)FUN_ram_00062704();
  if ((pcVar1 != (char *)0x0) && (pcVar1[0xf] != '\0')) {
    if (pcVar1[0xe] == '\0') {
      if (param_3 != 0) {
        FUN_ram_00062af4(param_1,param_2,param_3);
      }
    }
    else if (pcVar1[1] == *pcVar1) {
      FUN_ram_00062a3c(param_1,param_2,param_3);
    }
    else if (param_3 == 0) {
      uVar3 = 0;
      do {
        *(undefined1 *)(*(int *)(uVar3 * 4 + param_1 + 4) + 0xf) = 0;
        FUN_ram_00062b94(param_1,uVar3 + 0x80);
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < 8);
    }
    else {
      iVar2 = FUN_ram_00062af4(param_1,param_2,param_3);
      *(undefined1 *)(iVar2 + 0xe) = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00062bfe  add -0x10,sp
ram:00062c00  st.w lp,0xc[sp]
ram:00062c04  st.w r27,0x8[sp]
ram:00062c08  st.w r28,0x4[sp]
ram:00062c0c  st.w r29,0x0[sp]
ram:00062c10  zxb r7
ram:00062c12  mov r8,r27
ram:00062c14  mov r6,r28
ram:00062c16  mov r7,r29
ram:00062c18  jarl 0x00062704,lp
ram:00062c1c  cmp r0,r10
ram:00062c1e  be 0x00062c92
ram:00062c20  ld.bu 0xf[r10],r16
ram:00062c24  cmp r0,r16
ram:00062c26  be 0x00062c92
ram:00062c28  ld.bu 0xe[r10],r15
ram:00062c2c  cmp r0,r15
ram:00062c2e  be 0x00062c84
ram:00062c30  ld.bu 0x0[r10],r13
ram:00062c34  ld.bu 0x1[r10],r14
ram:00062c38  cmp r13,r14
ram:00062c3a  bne 0x00062c48
ram:00062c3c  mov r28,r6
ram:00062c3e  mov r29,r7
ram:00062c40  mov r27,r8
ram:00062c42  jarl 0x00062a3c,lp
ram:00062c46  br 0x00062c92
ram:00062c48  LAB_ram_00062c48: cmp r0,r27
ram:00062c4a  be 0x00062c5c
ram:00062c4c  mov r28,r6
ram:00062c4e  mov r29,r7
ram:00062c50  mov r27,r8
ram:00062c52  jarl 0x00062af4,lp
ram:00062c56  st.b r0,0xe[r10]
ram:00062c5a  br 0x00062c92
ram:00062c5c  LAB_ram_00062c5c: mov r27,r29
ram:00062c5e  zxb r29
ram:00062c60  LAB_ram_00062c60: mov r29,r16
ram:00062c62  shl 0x2,r16
ram:00062c64  add r28,r16
ram:00062c66  ld.w 0x4[r16],r12
ram:00062c6a  mov r28,r6
ram:00062c6c  addi 0x80,r29,r7
ram:00062c70  zxh r7
ram:00062c72  st.b r0,0xf[r12]
ram:00062c76  jarl 0x00062b94,lp
ram:00062c7a  add 0x1,r29
ram:00062c7c  zxb r29
ram:00062c7e  cmp 0x8,r29
ram:00062c80  bc 0x00062c60
ram:00062c82  br 0x00062c92
ram:00062c84  LAB_ram_00062c84: cmp r0,r27
ram:00062c86  be 0x00062c92
ram:00062c88  mov r28,r6
ram:00062c8a  mov r29,r7
ram:00062c8c  mov r27,r8
ram:00062c8e  jarl 0x00062af4,lp
ram:00062c92  LAB_ram_00062c92: ld.w 0x8[sp],r27
ram:00062c96  ld.w 0x4[sp],r28
ram:00062c9a  ld.w 0x0[sp],r29
ram:00062c9e  ld.w 0xc[sp],lp
ram:00062ca2  addi 0x10,sp,sp
ram:00062ca6  jmp [lp]
*/
