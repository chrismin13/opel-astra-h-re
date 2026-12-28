// FUN_ram_00054aec @ ram:00054aec  (286 bytes)

bool FUN_ram_00054aec(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *param_1;
  param_2 = param_2 & 0xffff;
  if (param_2 != 0xfffe) {
    if (param_2 < 0xfff1) {
      if (*(char *)((int)param_1 + 0x11) == '\0') goto LAB_ram_00054b34;
    }
    else {
      param_2 = uVar3;
      if (uVar3 != 0xfffe) {
LAB_ram_00054b34:
        if (*(char *)((int)param_1 + 0x12) == '\0') {
          if ((((param_1[3] != 1) &&
               (((int)param_2 < (int)param_1[1] ||
                ((int)(param_1[3] + param_1[1] + -1) <= (int)param_2)))) ||
              (iVar1 = FUN_ram_000546ba(param_1,param_2), iVar1 == 0)) ||
             (iVar1 = FUN_ram_00054606(param_1,param_2), iVar1 == 0)) {
            param_2 = param_1[1];
          }
          *param_1 = param_2 - 1;
          iVar1 = FUN_ram_0005490e(param_1,1,0);
          if (iVar1 != 0) goto LAB_ram_00054bdc;
          *param_1 = param_1[1];
          iVar1 = FUN_ram_0005490e(param_1,1,0);
          if (iVar1 != 0) goto LAB_ram_00054bdc;
        }
        else {
          iVar1 = FUN_ram_00054606(param_1,param_2);
          if ((iVar1 != 0) &&
             ((uVar2 = FUN_ram_00054734(param_1,param_2,param_1[2]), uVar2 != 0xffffffff ||
              (uVar2 = FUN_ram_000546d4(param_1,param_2,0), uVar2 != 0xffffffff)))) {
            *param_1 = uVar2;
            param_1[1] = uVar2;
            goto LAB_ram_00054bdc;
          }
        }
      }
    }
  }
  *param_1 = 0xfffe;
LAB_ram_00054bdc:
  if (*param_1 != uVar3) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return *param_1 != uVar3;
}


/* ---- disassembly ----
ram:00054aec  addi -0x14,sp,sp
ram:00054af0  st.w lp,0x10[sp]
ram:00054af4  st.w r26,0xc[sp]
ram:00054af8  mov 0x0,r26
ram:00054afa  st.w r27,0x8[sp]
ram:00054afe  st.w r29,0x0[sp]
ram:00054b02  mov r6,r29
ram:00054b04  st.w r28,0x4[sp]
ram:00054b08  ld.w 0x0[r29],r27
ram:00054b0c  ori 0xfff0,r0,r10
ram:00054b10  zxh r7
ram:00054b12  mov r7,r28
ram:00054b14  ori 0xfffe,r0,r17
ram:00054b18  cmp r17,r28
ram:00054b1a  be 0x00054bd4
ram:00054b1c  cmp r10,r28
ram:00054b1e  ble 0x00054b2c
ram:00054b20  mov r27,r28
ram:00054b22  ori 0xfffe,r0,r15
ram:00054b26  cmp r15,r28
ram:00054b28  bne 0x00054b34
ram:00054b2a  br 0x00054bd4
ram:00054b2c  LAB_ram_00054b2c: ld.bu 0x11[r29],r16
ram:00054b30  cmp r0,r16
ram:00054b32  bne 0x00054bd4
ram:00054b34  LAB_ram_00054b34: ld.bu 0x12[r29],r14
ram:00054b38  cmp r0,r14
ram:00054b3a  bne 0x00054ba0
ram:00054b3c  ld.w 0xc[r29],r10
ram:00054b40  cmp 0x1,r10
ram:00054b42  be 0x00054b56
ram:00054b44  ld.w 0x4[r29],r11
ram:00054b48  cmp r11,r28
ram:00054b4a  blt 0x00054b6e
ram:00054b4c  add r11,r10
ram:00054b4e  addi -0x1,r10,r12
ram:00054b52  cmp r12,r28
ram:00054b54  bge 0x00054b6e
ram:00054b56  LAB_ram_00054b56: mov r29,r6
ram:00054b58  mov r28,r7
ram:00054b5a  jarl 0x000546ba,lp
ram:00054b5e  cmp r0,r10
ram:00054b60  be 0x00054b6e
ram:00054b62  mov r29,r6
ram:00054b64  mov r28,r7
ram:00054b66  jarl 0x00054606,lp
ram:00054b6a  cmp r0,r10
ram:00054b6c  bne 0x00054b72
ram:00054b6e  LAB_ram_00054b6e: ld.w 0x4[r29],r28
ram:00054b72  LAB_ram_00054b72: addi -0x1,r28,r11
ram:00054b76  st.w r11,0x0[r29]
ram:00054b7a  mov r29,r6
ram:00054b7c  mov 0x1,r7
ram:00054b7e  mov 0x0,r8
ram:00054b80  jarl 0x0005490e,lp
ram:00054b84  cmp r0,r10
ram:00054b86  bne 0x00054bdc
ram:00054b88  ld.w 0x4[r29],r10
ram:00054b8c  mov r29,r6
ram:00054b8e  mov 0x1,r7
ram:00054b90  mov 0x0,r8
ram:00054b92  st.w r10,0x0[r29]
ram:00054b96  jarl 0x0005490e,lp
ram:00054b9a  cmp r0,r10
ram:00054b9c  be 0x00054bd4
ram:00054b9e  br 0x00054bdc
ram:00054ba0  LAB_ram_00054ba0: mov r29,r6
ram:00054ba2  mov r28,r7
ram:00054ba4  jarl 0x00054606,lp
ram:00054ba8  cmp r0,r10
ram:00054baa  be 0x00054bd4
ram:00054bac  ld.w 0x8[r29],r8
ram:00054bb0  mov r28,r7
ram:00054bb2  mov r29,r6
ram:00054bb4  jarl 0x00054734,lp
ram:00054bb8  cmp -0x1,r10
ram:00054bba  bne 0x00054bca
ram:00054bbc  mov r29,r6
ram:00054bbe  mov r28,r7
ram:00054bc0  mov 0x0,r8
ram:00054bc2  jarl 0x000546d4,lp
ram:00054bc6  cmp -0x1,r10
ram:00054bc8  be 0x00054bd4
ram:00054bca  LAB_ram_00054bca: st.w r10,0x0[r29]
ram:00054bce  st.w r10,0x4[r29]
ram:00054bd2  br 0x00054bdc
ram:00054bd4  LAB_ram_00054bd4: ori 0xfffe,r0,r16
ram:00054bd8  st.w r16,0x0[r29]
ram:00054bdc  LAB_ram_00054bdc: ld.w 0x0[r29],r15
ram:00054be0  cmp r27,r15
ram:00054be2  be 0x00054bec
ram:00054be4  mov 0x1,r14
ram:00054be6  st.b r14,0x10[r29]
ram:00054bea  mov 0x1,r26
ram:00054bec  LAB_ram_00054bec: ld.w 0x8[sp],r27
ram:00054bf0  ld.w 0x4[sp],r28
ram:00054bf4  ld.w 0x10[sp],lp
ram:00054bf8  ld.w 0x0[sp],r29
ram:00054bfc  mov r26,r10
ram:00054bfe  ld.w 0xc[sp],r26
ram:00054c02  zxb r10
ram:00054c04  addi 0x14,sp,sp
ram:00054c08  jmp [lp]
*/
