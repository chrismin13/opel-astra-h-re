// FUN_ram_00054ab2 @ ram:00054ab2  (286 bytes)

bool FUN_ram_00054ab2(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *param_1;
  param_2 = param_2 & 0xffff;
  if (param_2 != 0xfffe) {
    if (param_2 < 0xfff1) {
      if (*(char *)((int)param_1 + 0x11) == '\0') goto LAB_ram_00054afa;
    }
    else {
      param_2 = uVar3;
      if (uVar3 != 0xfffe) {
LAB_ram_00054afa:
        if (*(char *)((int)param_1 + 0x12) == '\0') {
          if ((((param_1[3] != 1) &&
               (((int)param_2 < (int)param_1[1] ||
                ((int)(param_1[3] + param_1[1] + -1) <= (int)param_2)))) ||
              (iVar1 = FUN_ram_00054680(param_1,param_2), iVar1 == 0)) ||
             (iVar1 = FUN_ram_000545cc(param_1,param_2), iVar1 == 0)) {
            param_2 = param_1[1];
          }
          *param_1 = param_2 - 1;
          iVar1 = FUN_ram_000548d4(param_1,1,0);
          if (iVar1 != 0) goto LAB_ram_00054ba2;
          *param_1 = param_1[1];
          iVar1 = FUN_ram_000548d4(param_1,1,0);
          if (iVar1 != 0) goto LAB_ram_00054ba2;
        }
        else {
          iVar1 = FUN_ram_000545cc(param_1,param_2);
          if ((iVar1 != 0) &&
             ((uVar2 = FUN_ram_000546fa(param_1,param_2,param_1[2]), uVar2 != 0xffffffff ||
              (uVar2 = FUN_ram_0005469a(param_1,param_2,0), uVar2 != 0xffffffff)))) {
            *param_1 = uVar2;
            param_1[1] = uVar2;
            goto LAB_ram_00054ba2;
          }
        }
      }
    }
  }
  *param_1 = 0xfffe;
LAB_ram_00054ba2:
  if (*param_1 != uVar3) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return *param_1 != uVar3;
}


/* ---- disassembly ----
ram:00054ab2  addi -0x14,sp,sp
ram:00054ab6  st.w lp,0x10[sp]
ram:00054aba  st.w r26,0xc[sp]
ram:00054abe  mov 0x0,r26
ram:00054ac0  st.w r27,0x8[sp]
ram:00054ac4  st.w r29,0x0[sp]
ram:00054ac8  mov r6,r29
ram:00054aca  st.w r28,0x4[sp]
ram:00054ace  ld.w 0x0[r29],r27
ram:00054ad2  ori 0xfff0,r0,r10
ram:00054ad6  zxh r7
ram:00054ad8  mov r7,r28
ram:00054ada  ori 0xfffe,r0,r17
ram:00054ade  cmp r17,r28
ram:00054ae0  be 0x00054b9a
ram:00054ae2  cmp r10,r28
ram:00054ae4  ble 0x00054af2
ram:00054ae6  mov r27,r28
ram:00054ae8  ori 0xfffe,r0,r15
ram:00054aec  cmp r15,r28
ram:00054aee  bne 0x00054afa
ram:00054af0  br 0x00054b9a
ram:00054af2  LAB_ram_00054af2: ld.bu 0x11[r29],r16
ram:00054af6  cmp r0,r16
ram:00054af8  bne 0x00054b9a
ram:00054afa  LAB_ram_00054afa: ld.bu 0x12[r29],r14
ram:00054afe  cmp r0,r14
ram:00054b00  bne 0x00054b66
ram:00054b02  ld.w 0xc[r29],r10
ram:00054b06  cmp 0x1,r10
ram:00054b08  be 0x00054b1c
ram:00054b0a  ld.w 0x4[r29],r11
ram:00054b0e  cmp r11,r28
ram:00054b10  blt 0x00054b34
ram:00054b12  add r11,r10
ram:00054b14  addi -0x1,r10,r12
ram:00054b18  cmp r12,r28
ram:00054b1a  bge 0x00054b34
ram:00054b1c  LAB_ram_00054b1c: mov r29,r6
ram:00054b1e  mov r28,r7
ram:00054b20  jarl 0x00054680,lp
ram:00054b24  cmp r0,r10
ram:00054b26  be 0x00054b34
ram:00054b28  mov r29,r6
ram:00054b2a  mov r28,r7
ram:00054b2c  jarl 0x000545cc,lp
ram:00054b30  cmp r0,r10
ram:00054b32  bne 0x00054b38
ram:00054b34  LAB_ram_00054b34: ld.w 0x4[r29],r28
ram:00054b38  LAB_ram_00054b38: addi -0x1,r28,r11
ram:00054b3c  st.w r11,0x0[r29]
ram:00054b40  mov r29,r6
ram:00054b42  mov 0x1,r7
ram:00054b44  mov 0x0,r8
ram:00054b46  jarl 0x000548d4,lp
ram:00054b4a  cmp r0,r10
ram:00054b4c  bne 0x00054ba2
ram:00054b4e  ld.w 0x4[r29],r10
ram:00054b52  mov r29,r6
ram:00054b54  mov 0x1,r7
ram:00054b56  mov 0x0,r8
ram:00054b58  st.w r10,0x0[r29]
ram:00054b5c  jarl 0x000548d4,lp
ram:00054b60  cmp r0,r10
ram:00054b62  be 0x00054b9a
ram:00054b64  br 0x00054ba2
ram:00054b66  LAB_ram_00054b66: mov r29,r6
ram:00054b68  mov r28,r7
ram:00054b6a  jarl 0x000545cc,lp
ram:00054b6e  cmp r0,r10
ram:00054b70  be 0x00054b9a
ram:00054b72  ld.w 0x8[r29],r8
ram:00054b76  mov r28,r7
ram:00054b78  mov r29,r6
ram:00054b7a  jarl 0x000546fa,lp
ram:00054b7e  cmp -0x1,r10
ram:00054b80  bne 0x00054b90
ram:00054b82  mov r29,r6
ram:00054b84  mov r28,r7
ram:00054b86  mov 0x0,r8
ram:00054b88  jarl 0x0005469a,lp
ram:00054b8c  cmp -0x1,r10
ram:00054b8e  be 0x00054b9a
ram:00054b90  LAB_ram_00054b90: st.w r10,0x0[r29]
ram:00054b94  st.w r10,0x4[r29]
ram:00054b98  br 0x00054ba2
ram:00054b9a  LAB_ram_00054b9a: ori 0xfffe,r0,r16
ram:00054b9e  st.w r16,0x0[r29]
ram:00054ba2  LAB_ram_00054ba2: ld.w 0x0[r29],r15
ram:00054ba6  cmp r27,r15
ram:00054ba8  be 0x00054bb2
ram:00054baa  mov 0x1,r14
ram:00054bac  st.b r14,0x10[r29]
ram:00054bb0  mov 0x1,r26
ram:00054bb2  LAB_ram_00054bb2: ld.w 0x8[sp],r27
ram:00054bb6  ld.w 0x4[sp],r28
ram:00054bba  ld.w 0x10[sp],lp
ram:00054bbe  ld.w 0x0[sp],r29
ram:00054bc2  mov r26,r10
ram:00054bc4  ld.w 0xc[sp],r26
ram:00054bc8  zxb r10
ram:00054bca  addi 0x14,sp,sp
ram:00054bce  jmp [lp]
*/
