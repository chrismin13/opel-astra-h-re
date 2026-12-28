// FUN_ram_00075b2a @ ram:00075b2a  (336 bytes)

void FUN_ram_00075b2a(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_3 != (undefined1 *)0x0) {
    iVar1 = FUN_ram_00071172(param_1);
    if (param_2 == 0xc) {
      FUN_ram_0007c444(param_1 + 0x74,0xc,param_3);
      if ((*(int *)(param_1 + 0x30) == 1) || (iVar1 == 0)) {
        *param_3 = 0;
        param_3[1] = 0;
      }
    }
    else if (param_2 == 0xd) {
      if (*(int *)(param_1 + 8) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = 3;
      }
      uVar4 = *(uint *)(param_1 + 0x68);
      iVar2 = FUN_ram_00070fae(param_1);
      if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
           (*(int *)(param_1 + 0x30) == 7)) ||
          ((*(int *)(param_1 + 0x30) == 0 || (iVar3 = FUN_ram_00071172(param_1), iVar3 == 0)))) ||
         ((*(int *)(param_1 + 0x30) == 1 || (*(int *)(param_1 + 0x30) == 8)))) {
        uVar4 = 0;
      }
      else if ((iVar2 == 0) || (iVar2 == 1)) {
        uVar4 = uVar4 / 1000;
      }
      else {
        uVar4 = uVar4 / 0x649;
      }
      param_3[iVar1] = (char)uVar4;
      param_3[iVar1 + 1] = (char)(uVar4 >> 8);
      param_3[iVar1 + 2] = (char)(uVar4 >> 0x10);
    }
    else {
      FUN_ram_0002ea78(0xf,2);
      log_printf("TD: Unknown DPID id!\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00075b2a  addi -0x18,sp,sp
ram:00075b2e  st.w lp,0x14[sp]
ram:00075b32  st.w r25,0x10[sp]
ram:00075b36  st.w r26,0xc[sp]
ram:00075b3a  st.w r27,0x8[sp]
ram:00075b3e  st.w r28,0x4[sp]
ram:00075b42  st.w r29,0x0[sp]
ram:00075b46  mov r6,r29
ram:00075b48  mov r7,r26
ram:00075b4a  mov r8,r27
ram:00075b4c  cmp r0,r27
ram:00075b4e  bne 0x00075b54
ram:00075b50  jr 0x00075c5c
ram:00075b54  LAB_ram_00075b54: mov r29,r6
ram:00075b56  jarl 0x00071172,lp
ram:00075b5a  mov r10,r28
ram:00075b5c  mov r26,r10
ram:00075b5e  cmp 0xc,r10
ram:00075b60  be 0x00075b68
ram:00075b62  cmp 0xd,r10
ram:00075b64  be 0x00075b90
ram:00075b66  br 0x00075c4a
ram:00075b68  LAB_ram_00075b68: movea 0x74,r29,r6
ram:00075b6c  mov r27,r8
ram:00075b6e  mov 0xc,r7
ram:00075b70  jarl 0x0007c444,lp
ram:00075b74  ld.w 0x30[r29],r17
ram:00075b78  cmp 0x1,r17
ram:00075b7a  be 0x00075b82
ram:00075b7c  mov r28,r16
ram:00075b7e  cmp r0,r16
ram:00075b80  bne 0x00075c5c
ram:00075b82  LAB_ram_00075b82: st.b r0,0x0[r27]
ram:00075b86  addi 0x1,r27,r15
ram:00075b8a  st.b r0,0x0[r15]
ram:00075b8e  br 0x00075c5c
ram:00075b90  LAB_ram_00075b90: ld.w 0x8[r29],r14
ram:00075b94  cmp r0,r14
ram:00075b96  bne 0x00075b9c
ram:00075b98  mov 0x0,r10
ram:00075b9a  br 0x00075b9e
ram:00075b9c  LAB_ram_00075b9c: mov 0x3,r10
ram:00075b9e  LAB_ram_00075b9e: mov r10,r26
ram:00075ba0  ld.w 0x68[r29],r28
ram:00075ba4  mov r29,r6
ram:00075ba6  jarl 0x00070fae,lp
ram:00075baa  mov r10,r25
ram:00075bac  ld.w 0x30[r29],r13
ram:00075bb0  cmp 0x4,r13
ram:00075bb2  be 0x00075be6
ram:00075bb4  ld.w 0x30[r29],r12
ram:00075bb8  cmp 0x5,r12
ram:00075bba  be 0x00075be6
ram:00075bbc  ld.w 0x30[r29],r11
ram:00075bc0  cmp 0x7,r11
ram:00075bc2  be 0x00075be6
ram:00075bc4  ld.w 0x30[r29],r10
ram:00075bc8  cmp r0,r10
ram:00075bca  be 0x00075be6
ram:00075bcc  mov r29,r6
ram:00075bce  jarl 0x00071172,lp
ram:00075bd2  cmp r0,r10
ram:00075bd4  be 0x00075be6
ram:00075bd6  ld.w 0x30[r29],r17
ram:00075bda  cmp 0x1,r17
ram:00075bdc  be 0x00075be6
ram:00075bde  ld.w 0x30[r29],r16
ram:00075be2  cmp 0x8,r16
ram:00075be4  bne 0x00075bea
ram:00075be6  LAB_ram_00075be6: mov 0x0,r28
ram:00075be8  br 0x00075c04
ram:00075bea  LAB_ram_00075bea: cmp r0,r25
ram:00075bec  be 0x00075bf2
ram:00075bee  cmp 0x1,r25
ram:00075bf0  bne 0x00075bfc
ram:00075bf2  LAB_ram_00075bf2: movea 0x3e8,r0,r15
ram:00075bf6  divu r15,r28,r0
ram:00075bfa  br 0x00075c04
ram:00075bfc  LAB_ram_00075bfc: movea 0x649,r0,r14
ram:00075c00  divu r14,r28,r0
ram:00075c04  LAB_ram_00075c04: mov r26,r13
ram:00075c06  add r27,r13
ram:00075c08  andi 0xff,r28,r12
ram:00075c0c  mov r12,r11
ram:00075c0e  zxb r11
ram:00075c10  st.b r11,0x0[r13]
ram:00075c14  mov r26,r10
ram:00075c16  addi 0x1,r10,r17
ram:00075c1a  mov r17,r16
ram:00075c1c  add r27,r16
ram:00075c1e  mov r28,r15
ram:00075c20  shr 0x8,r15
ram:00075c22  andi 0xff,r15,r14
ram:00075c26  mov r14,r13
ram:00075c28  zxb r13
ram:00075c2a  st.b r13,0x0[r16]
ram:00075c2e  mov r26,r12
ram:00075c30  addi 0x2,r12,r11
ram:00075c34  mov r11,r10
ram:00075c36  add r27,r10
ram:00075c38  mov r28,r17
ram:00075c3a  shr 0x10,r17
ram:00075c3c  andi 0xff,r17,r16
ram:00075c40  mov r16,r15
ram:00075c42  zxb r15
ram:00075c44  st.b r15,0x0[r10]
ram:00075c48  br 0x00075c5c
ram:00075c4a  LAB_ram_00075c4a: mov 0xf,r6
ram:00075c4c  mov 0x2,r7
ram:00075c4e  jarl 0x0002ea78,lp
ram:00075c52  mov 0xd4c50,r6
ram:00075c58  jarl 0x0002eac0,lp
ram:00075c5c  LAB_ram_00075c5c: ld.w 0x14[sp],lp
ram:00075c60  ld.w 0x0[sp],r29
ram:00075c64  ld.w 0x4[sp],r28
ram:00075c68  ld.w 0x8[sp],r27
ram:00075c6c  ld.w 0xc[sp],r26
ram:00075c70  ld.w 0x10[sp],r25
ram:00075c74  addi 0x18,sp,sp
ram:00075c78  jmp [lp]
*/
