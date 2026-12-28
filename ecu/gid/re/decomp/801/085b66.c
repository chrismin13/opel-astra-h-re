// FUN_ram_00085b66 @ ram:00085b66  (134 bytes)

void FUN_ram_00085b66(int param_1,char param_2)

{
  FUN_ram_00085b06(param_1);
  if (*(int *)(param_1 + 0xc) == 0) {
    if ((*(int *)(param_1 + 4) == 0) && (param_2 != '\0')) {
      *(undefined1 *)(param_1 + 8) = 1;
      *(undefined4 *)(param_1 + 0xc) = 1;
      *(int *)(param_1 + 0x14) = DAT_ram_01045708;
    }
  }
  else if (((*(int *)(param_1 + 0xc) == 1) &&
           (60000 < (uint)(DAT_ram_01045708 - *(int *)(param_1 + 0x14)))) &&
          (*(int *)(param_1 + 4) == 1)) {
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00085b66  add -0xc,sp
ram:00085b68  st.w lp,0x8[sp]
ram:00085b6c  st.w r28,0x4[sp]
ram:00085b70  st.w r29,0x0[sp]
ram:00085b74  mov r6,r29
ram:00085b76  mov r7,r28
ram:00085b78  zxb r28
ram:00085b7a  mov r29,r6
ram:00085b7c  jarl 0x00085b06,lp
ram:00085b80  ld.w 0xc[r29],r10
ram:00085b84  cmp 0x1,r10
ram:00085b86  bc 0x00085b8c
ram:00085b88  be 0x00085bb4
ram:00085b8a  br 0x00085bdc
ram:00085b8c  LAB_ram_00085b8c: ld.w 0x4[r29],r17
ram:00085b90  cmp r0,r17
ram:00085b92  bne 0x00085bdc
ram:00085b94  mov r28,r16
ram:00085b96  cmp r0,r16
ram:00085b98  be 0x00085bdc
ram:00085b9a  mov 0x1,r15
ram:00085b9c  st.b r15,0x8[r29]
ram:00085ba0  mov 0x1,r14
ram:00085ba2  st.w r14,0xc[r29]
ram:00085ba6  movhi 0x104,r0,r13
ram:00085baa  ld.w 0x5708[r13],r13
ram:00085bae  st.w r13,0x14[r29]
ram:00085bb2  br 0x00085bdc
ram:00085bb4  LAB_ram_00085bb4: movhi 0x104,r0,r11
ram:00085bb8  ld.w 0x5708[r11],r11
ram:00085bbc  ld.w 0x14[r29],r10
ram:00085bc0  mov r11,r12
ram:00085bc2  sub r10,r12
ram:00085bc4  ori 0xea60,r0,r17
ram:00085bc8  cmp r17,r12
ram:00085bca  bnh 0x00085bdc
ram:00085bcc  ld.w 0x4[r29],r16
ram:00085bd0  cmp 0x1,r16
ram:00085bd2  bne 0x00085bdc
ram:00085bd4  st.b r0,0x8[r29]
ram:00085bd8  st.w r0,0xc[r29]
ram:00085bdc  LAB_ram_00085bdc: ld.w 0x8[sp],lp
ram:00085be0  ld.w 0x0[sp],r29
ram:00085be4  ld.w 0x4[sp],r28
ram:00085be8  add 0xc,sp
ram:00085bea  jmp [lp]
*/
