// FUN_ram_00064a08 @ ram:00064a08  (252 bytes)

byte FUN_ram_00064a08(int param_1,byte param_2,char param_3,char *param_4)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  bVar1 = false;
  bVar6 = *(char *)(param_1 + 0x48f) +
          *(char *)(param_1 + 0x48e) + *(char *)(param_1 + 0x48d) + *(char *)(param_1 + 0x48c);
  *param_4 = '\0';
  iVar2 = FUN_ram_00064a04();
  if (iVar2 == 0) {
    param_2 = 0xff;
    *param_4 = -1;
  }
  else {
    if (param_3 == '\0') {
      cVar3 = -1;
      bVar5 = bVar6 - 1;
      bVar4 = 0;
    }
    else {
      cVar3 = '\x01';
      bVar5 = 0;
      bVar4 = bVar6 - 1;
    }
    do {
      iVar2 = FUN_ram_00064512(param_1,param_2);
      if ((iVar2 != 0) && (iVar2 = FUN_ram_0006412e(), iVar2 != 0)) {
        return param_2;
      }
      if ((param_2 == bVar4) || (bVar6 <= param_2)) {
        param_2 = bVar5;
        if (*(char *)(param_1 + 0x182) == '\0') {
          bVar1 = true;
          *param_4 = -1;
          param_2 = 0xff;
        }
      }
      else {
        param_2 = cVar3 + param_2;
      }
      *param_4 = *param_4 + '\x01';
    } while (!bVar1);
  }
  return param_2;
}


/* ---- disassembly ----
ram:00064a08  addi -0x24,sp,sp
ram:00064a0c  st.w lp,0x20[sp]
ram:00064a10  st.w r25,0x10[sp]
ram:00064a14  mov r8,r25
ram:00064a16  zxb r25
ram:00064a18  st.w r22,0x1c[sp]
ram:00064a1c  st.w r23,0x18[sp]
ram:00064a20  st.w r24,0x14[sp]
ram:00064a24  st.w r26,0xc[sp]
ram:00064a28  st.w r27,0x8[sp]
ram:00064a2c  st.w r29,0x0[sp]
ram:00064a30  st.w r28,0x4[sp]
ram:00064a34  ld.bu 0x48c[r6],r17
ram:00064a38  ld.bu 0x48d[r6],r16
ram:00064a3c  mov 0x0,r23
ram:00064a3e  ld.bu 0x48e[r6],r14
ram:00064a42  zxb r7
ram:00064a44  ld.bu 0x48f[r6],r27
ram:00064a48  mov r7,r29
ram:00064a4a  add r17,r16
ram:00064a4c  add r16,r14
ram:00064a4e  add r14,r27
ram:00064a50  zxb r27
ram:00064a52  mov r9,r26
ram:00064a54  st.b r0,0x0[r26]
ram:00064a58  mov r6,r28
ram:00064a5a  jarl 0x00064a04,lp
ram:00064a5e  cmp r0,r10
ram:00064a60  bne 0x00064a6c
ram:00064a62  movea 0xff,r0,r10
ram:00064a66  st.b r10,0x0[r26]
ram:00064a6a  br 0x00064ada
ram:00064a6c  LAB_ram_00064a6c: cmp r0,r25
ram:00064a6e  be 0x00064a7c
ram:00064a70  mov 0x1,r22
ram:00064a72  mov 0x0,r25
ram:00064a74  addi -0x1,r27,r24
ram:00064a78  zxb r24
ram:00064a7a  br 0x00064a86
ram:00064a7c  LAB_ram_00064a7c: mov -0x1,r22
ram:00064a7e  addi -0x1,r27,r25
ram:00064a82  zxb r25
ram:00064a84  mov 0x0,r24
ram:00064a86  LAB_ram_00064a86: mov r28,r6
ram:00064a88  mov r29,r7
ram:00064a8a  jarl 0x00064512,lp
ram:00064a8e  mov r10,r6
ram:00064a90  cmp r0,r6
ram:00064a92  be 0x00064a9c
ram:00064a94  jarl 0x0006412e,lp
ram:00064a98  cmp r0,r10
ram:00064a9a  bne 0x00064ad6
ram:00064a9c  LAB_ram_00064a9c: cmp r24,r29
ram:00064a9e  be 0x00064aa4
ram:00064aa0  cmp r27,r29
ram:00064aa2  bc 0x00064ac0
ram:00064aa4  LAB_ram_00064aa4: ld.bu 0x182[r28],r17
ram:00064aa8  cmp r0,r17
ram:00064aaa  be 0x00064ab0
ram:00064aac  mov r25,r29
ram:00064aae  br 0x00064ac8
ram:00064ab0  LAB_ram_00064ab0: mov 0x1,r23
ram:00064ab2  movea 0xff,r0,r29
ram:00064ab6  movea 0xff,r0,r16
ram:00064aba  st.b r16,0x0[r26]
ram:00064abe  br 0x00064ac8
ram:00064ac0  LAB_ram_00064ac0: mov r22,r14
ram:00064ac2  add r29,r14
ram:00064ac4  mov r14,r29
ram:00064ac6  zxb r29
ram:00064ac8  LAB_ram_00064ac8: ld.bu 0x0[r26],r12
ram:00064acc  add 0x1,r12
ram:00064ace  st.b r12,0x0[r26]
ram:00064ad2  cmp r0,r23
ram:00064ad4  be 0x00064a86
ram:00064ad6  LAB_ram_00064ad6: mov r29,r10
ram:00064ad8  zxb r10
ram:00064ada  LAB_ram_00064ada: ld.w 0x1c[sp],r22
ram:00064ade  ld.w 0x18[sp],r23
ram:00064ae2  ld.w 0x14[sp],r24
ram:00064ae6  ld.w 0x10[sp],r25
ram:00064aea  ld.w 0xc[sp],r26
ram:00064aee  ld.w 0x8[sp],r27
ram:00064af2  ld.w 0x4[sp],r28
ram:00064af6  ld.w 0x0[sp],r29
ram:00064afa  ld.w 0x20[sp],lp
ram:00064afe  addi 0x24,sp,sp
ram:00064b02  jmp [lp]
*/
