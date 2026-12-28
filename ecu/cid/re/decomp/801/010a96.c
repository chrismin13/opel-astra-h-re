// il_rx_release @ ram:00010a96  (270 bytes)

/* (channel) Continue receiving; unused */

void il_rx_release(int param_1)

{
  uint uVar1;
  
  if (((&DAT_ram_010d54ca)[param_1] & 4) != 0) {
    il_clear(&DAT_ram_010d54d8 + *(ushort *)(&DAT_ram_000bcac8 + param_1 * 2),
             *(short *)(&DAT_ram_000bcac8 + (param_1 + 1) * 2) -
             *(short *)(&DAT_ram_000bcac8 + param_1 * 2) & 0xff);
    for (uVar1 = (uint)*(ushort *)(&DAT_ram_000bcac0 + param_1 * 2);
        uVar1 < *(ushort *)(&DAT_ram_000bcac0 + (param_1 + 1) * 2); uVar1 = uVar1 + 1) {
      *(undefined2 *)(&DAT_ram_010d5430 + uVar1 * 2) =
           *(undefined2 *)((int)&PTR_DAT_ram_015e00fa_ram_000bcc24 + uVar1 * 2);
    }
    (&DAT_ram_010d54ca)[param_1] = (&DAT_ram_010d54ca)[param_1] & 0xfb | 8;
  }
  return;
}


/* ---- disassembly ----
ram:00010a96  add -0x8,sp
ram:00010a98  st.w lp,0x4[sp]
ram:00010a9c  st.w r29,0x0[sp]
ram:00010aa0  mov r6,r29
ram:00010aa2  mov 0x10d54ca,r16
ram:00010aa8  mov r29,r17
ram:00010aaa  add r16,r17
ram:00010aac  ld.bu 0x0[r17],r14
ram:00010ab0  andi 0x4,r14,r15
ram:00010ab4  cmp r0,r15
ram:00010ab6  be 0x00010b98
ram:00010ab8  mov r29,r12
ram:00010aba  shl 0x1,r12
ram:00010abc  mov r12,r13
ram:00010abe  mov 0xbcac8,r10
ram:00010ac4  mov r13,r11
ram:00010ac6  add r10,r11
ram:00010ac8  ld.hu 0x0[r11],r16
ram:00010acc  mov 0x10d54d8,r15
ram:00010ad2  mov r16,r17
ram:00010ad4  add r15,r17
ram:00010ad6  mov r17,r6
ram:00010ad8  addi 0x1,r29,r14
ram:00010adc  mov r14,r12
ram:00010ade  shl 0x1,r12
ram:00010ae0  mov r12,r13
ram:00010ae2  mov 0xbcac8,r10
ram:00010ae8  mov r13,r11
ram:00010aea  add r10,r11
ram:00010aec  ld.hu 0x0[r11],r17
ram:00010af0  mov r29,r15
ram:00010af2  shl 0x1,r15
ram:00010af4  mov r15,r16
ram:00010af6  mov 0xbcac8,r13
ram:00010afc  mov r16,r14
ram:00010afe  add r13,r14
ram:00010b00  ld.hu 0x0[r14],r12
ram:00010b04  mov r17,r11
ram:00010b06  sub r12,r11
ram:00010b08  mov r11,r10
ram:00010b0a  zxb r10
ram:00010b0c  mov r10,r17
ram:00010b0e  mov r17,r7
ram:00010b10  jarl 0x0000fe5c,lp
ram:00010b14  mov r29,r15
ram:00010b16  shl 0x1,r15
ram:00010b18  mov r15,r16
ram:00010b1a  mov 0xbcac0,r13
ram:00010b20  mov r16,r14
ram:00010b22  add r13,r14
ram:00010b24  ld.hu 0x0[r14],r9
ram:00010b28  br 0x00010b54
ram:00010b2a  LAB_ram_00010b2a: mov r9,r11
ram:00010b2c  shl 0x1,r11
ram:00010b2e  mov r11,r12
ram:00010b30  mov 0x10d5430,r17
ram:00010b36  mov r12,r10
ram:00010b38  add r17,r10
ram:00010b3a  mov r9,r15
ram:00010b3c  shl 0x1,r15
ram:00010b3e  mov r15,r16
ram:00010b40  mov 0xbcc24,r13
ram:00010b46  mov r16,r14
ram:00010b48  add r13,r14
ram:00010b4a  ld.hu 0x0[r14],r12
ram:00010b4e  st.h r12,0x0[r10]
ram:00010b52  add 0x1,r9
ram:00010b54  LAB_ram_00010b54: addi 0x1,r29,r11
ram:00010b58  mov r11,r17
ram:00010b5a  shl 0x1,r17
ram:00010b5c  mov r17,r10
ram:00010b5e  mov 0xbcac0,r15
ram:00010b64  mov r10,r16
ram:00010b66  add r15,r16
ram:00010b68  ld.hu 0x0[r16],r14
ram:00010b6c  cmp r14,r9
ram:00010b6e  bc 0x00010b2a
ram:00010b70  mov 0x10d54ca,r12
ram:00010b76  mov r29,r13
ram:00010b78  add r12,r13
ram:00010b7a  mov 0x10d54ca,r10
ram:00010b80  mov r29,r11
ram:00010b82  add r10,r11
ram:00010b84  ld.bu 0x0[r11],r17
ram:00010b88  andi 0xfb,r17,r16
ram:00010b8c  ori 0x8,r16,r15
ram:00010b90  mov r15,r14
ram:00010b92  zxb r14
ram:00010b94  st.b r14,0x0[r13]
ram:00010b98  LAB_ram_00010b98: ld.w 0x4[sp],lp
ram:00010b9c  ld.w 0x0[sp],r29
ram:00010ba0  add 0x8,sp
ram:00010ba2  jmp [lp]
*/
