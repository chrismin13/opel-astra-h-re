// FUN_ram_000109ee @ ram:000109ee  (270 bytes)

void FUN_ram_000109ee(int param_1)

{
  uint uVar1;
  
  if (((&DAT_ram_0104598e)[param_1] & 4) != 0) {
    FUN_ram_0000fdb4(&DAT_ram_0104599c + *(ushort *)(&DAT_ram_000c1580 + param_1 * 2),
                     *(short *)(&DAT_ram_000c1580 + (param_1 + 1) * 2) -
                     *(short *)(&DAT_ram_000c1580 + param_1 * 2) & 0xff);
    for (uVar1 = (uint)*(ushort *)(&DAT_ram_000c1578 + param_1 * 2);
        uVar1 < *(ushort *)(&DAT_ram_000c1578 + (param_1 + 1) * 2); uVar1 = uVar1 + 1) {
      *(undefined2 *)(&DAT_ram_010458f4 + uVar1 * 2) =
           *(undefined2 *)(&DAT_ram_000c16dc + uVar1 * 2);
    }
    (&DAT_ram_0104598e)[param_1] = (&DAT_ram_0104598e)[param_1] & 0xfb | 8;
  }
  return;
}


/* ---- disassembly ----
ram:000109ee  add -0x8,sp
ram:000109f0  st.w lp,0x4[sp]
ram:000109f4  st.w r29,0x0[sp]
ram:000109f8  mov r6,r29
ram:000109fa  mov 0x104598e,r16
ram:00010a00  mov r29,r17
ram:00010a02  add r16,r17
ram:00010a04  ld.bu 0x0[r17],r14
ram:00010a08  andi 0x4,r14,r15
ram:00010a0c  cmp r0,r15
ram:00010a0e  be 0x00010af0
ram:00010a10  mov r29,r12
ram:00010a12  shl 0x1,r12
ram:00010a14  mov r12,r13
ram:00010a16  mov 0xc1580,r10
ram:00010a1c  mov r13,r11
ram:00010a1e  add r10,r11
ram:00010a20  ld.hu 0x0[r11],r16
ram:00010a24  mov 0x104599c,r15
ram:00010a2a  mov r16,r17
ram:00010a2c  add r15,r17
ram:00010a2e  mov r17,r6
ram:00010a30  addi 0x1,r29,r14
ram:00010a34  mov r14,r12
ram:00010a36  shl 0x1,r12
ram:00010a38  mov r12,r13
ram:00010a3a  mov 0xc1580,r10
ram:00010a40  mov r13,r11
ram:00010a42  add r10,r11
ram:00010a44  ld.hu 0x0[r11],r17
ram:00010a48  mov r29,r15
ram:00010a4a  shl 0x1,r15
ram:00010a4c  mov r15,r16
ram:00010a4e  mov 0xc1580,r13
ram:00010a54  mov r16,r14
ram:00010a56  add r13,r14
ram:00010a58  ld.hu 0x0[r14],r12
ram:00010a5c  mov r17,r11
ram:00010a5e  sub r12,r11
ram:00010a60  mov r11,r10
ram:00010a62  zxb r10
ram:00010a64  mov r10,r17
ram:00010a66  mov r17,r7
ram:00010a68  jarl 0x0000fdb4,lp
ram:00010a6c  mov r29,r15
ram:00010a6e  shl 0x1,r15
ram:00010a70  mov r15,r16
ram:00010a72  mov 0xc1578,r13
ram:00010a78  mov r16,r14
ram:00010a7a  add r13,r14
ram:00010a7c  ld.hu 0x0[r14],r9
ram:00010a80  br 0x00010aac
ram:00010a82  LAB_ram_00010a82: mov r9,r11
ram:00010a84  shl 0x1,r11
ram:00010a86  mov r11,r12
ram:00010a88  mov 0x10458f4,r17
ram:00010a8e  mov r12,r10
ram:00010a90  add r17,r10
ram:00010a92  mov r9,r15
ram:00010a94  shl 0x1,r15
ram:00010a96  mov r15,r16
ram:00010a98  mov 0xc16dc,r13
ram:00010a9e  mov r16,r14
ram:00010aa0  add r13,r14
ram:00010aa2  ld.hu 0x0[r14],r12
ram:00010aa6  st.h r12,0x0[r10]
ram:00010aaa  add 0x1,r9
ram:00010aac  LAB_ram_00010aac: addi 0x1,r29,r11
ram:00010ab0  mov r11,r17
ram:00010ab2  shl 0x1,r17
ram:00010ab4  mov r17,r10
ram:00010ab6  mov 0xc1578,r15
ram:00010abc  mov r10,r16
ram:00010abe  add r15,r16
ram:00010ac0  ld.hu 0x0[r16],r14
ram:00010ac4  cmp r14,r9
ram:00010ac6  bc 0x00010a82
ram:00010ac8  mov 0x104598e,r12
ram:00010ace  mov r29,r13
ram:00010ad0  add r12,r13
ram:00010ad2  mov 0x104598e,r10
ram:00010ad8  mov r29,r11
ram:00010ada  add r10,r11
ram:00010adc  ld.bu 0x0[r11],r17
ram:00010ae0  andi 0xfb,r17,r16
ram:00010ae4  ori 0x8,r16,r15
ram:00010ae8  mov r15,r14
ram:00010aea  zxb r14
ram:00010aec  st.b r14,0x0[r13]
ram:00010af0  LAB_ram_00010af0: ld.w 0x4[sp],lp
ram:00010af4  ld.w 0x0[sp],r29
ram:00010af8  add 0x8,sp
ram:00010afa  jmp [lp]
*/
