// FUN_ram_00062bc4 @ ram:00062bc4  (170 bytes)

void FUN_ram_00062bc4(int param_1,undefined1 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  
  pcVar1 = (char *)FUN_ram_000626ca();
  if ((pcVar1 != (char *)0x0) && (pcVar1[0xf] != '\0')) {
    if (pcVar1[0xe] == '\0') {
      if (param_3 != 0) {
        FUN_ram_00062aba(param_1,param_2,param_3);
      }
    }
    else if (pcVar1[1] == *pcVar1) {
      FUN_ram_00062a02(param_1,param_2,param_3);
    }
    else if (param_3 == 0) {
      uVar3 = 0;
      do {
        *(undefined1 *)(*(int *)(uVar3 * 4 + param_1 + 4) + 0xf) = 0;
        FUN_ram_00062b5a(param_1,uVar3 + 0x80);
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < 8);
    }
    else {
      iVar2 = FUN_ram_00062aba(param_1,param_2,param_3);
      *(undefined1 *)(iVar2 + 0xe) = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00062bc4  add -0x10,sp
ram:00062bc6  st.w lp,0xc[sp]
ram:00062bca  st.w r27,0x8[sp]
ram:00062bce  st.w r28,0x4[sp]
ram:00062bd2  st.w r29,0x0[sp]
ram:00062bd6  zxb r7
ram:00062bd8  mov r8,r27
ram:00062bda  mov r6,r28
ram:00062bdc  mov r7,r29
ram:00062bde  jarl 0x000626ca,lp
ram:00062be2  cmp r0,r10
ram:00062be4  be 0x00062c58
ram:00062be6  ld.bu 0xf[r10],r16
ram:00062bea  cmp r0,r16
ram:00062bec  be 0x00062c58
ram:00062bee  ld.bu 0xe[r10],r15
ram:00062bf2  cmp r0,r15
ram:00062bf4  be 0x00062c4a
ram:00062bf6  ld.bu 0x0[r10],r13
ram:00062bfa  ld.bu 0x1[r10],r14
ram:00062bfe  cmp r13,r14
ram:00062c00  bne 0x00062c0e
ram:00062c02  mov r28,r6
ram:00062c04  mov r29,r7
ram:00062c06  mov r27,r8
ram:00062c08  jarl 0x00062a02,lp
ram:00062c0c  br 0x00062c58
ram:00062c0e  LAB_ram_00062c0e: cmp r0,r27
ram:00062c10  be 0x00062c22
ram:00062c12  mov r28,r6
ram:00062c14  mov r29,r7
ram:00062c16  mov r27,r8
ram:00062c18  jarl 0x00062aba,lp
ram:00062c1c  st.b r0,0xe[r10]
ram:00062c20  br 0x00062c58
ram:00062c22  LAB_ram_00062c22: mov r27,r29
ram:00062c24  zxb r29
ram:00062c26  LAB_ram_00062c26: mov r29,r16
ram:00062c28  shl 0x2,r16
ram:00062c2a  add r28,r16
ram:00062c2c  ld.w 0x4[r16],r12
ram:00062c30  mov r28,r6
ram:00062c32  addi 0x80,r29,r7
ram:00062c36  zxh r7
ram:00062c38  st.b r0,0xf[r12]
ram:00062c3c  jarl 0x00062b5a,lp
ram:00062c40  add 0x1,r29
ram:00062c42  zxb r29
ram:00062c44  cmp 0x8,r29
ram:00062c46  bc 0x00062c26
ram:00062c48  br 0x00062c58
ram:00062c4a  LAB_ram_00062c4a: cmp r0,r27
ram:00062c4c  be 0x00062c58
ram:00062c4e  mov r28,r6
ram:00062c50  mov r29,r7
ram:00062c52  mov r27,r8
ram:00062c54  jarl 0x00062aba,lp
ram:00062c58  LAB_ram_00062c58: ld.w 0x8[sp],r27
ram:00062c5c  ld.w 0x4[sp],r28
ram:00062c60  ld.w 0x0[sp],r29
ram:00062c64  ld.w 0xc[sp],lp
ram:00062c68  addi 0x10,sp,sp
ram:00062c6c  jmp [lp]
*/
