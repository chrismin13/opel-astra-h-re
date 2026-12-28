// FUN_ram_00010b7a @ ram:00010b7a  (440 bytes)

void FUN_ram_00010b7a(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (((&DAT_ram_010462ba)[param_1] & 8) != 0) {
    uVar2 = (uint)*(ushort *)(&DAT_ram_000c2440 + param_1 * 2);
    uVar3 = 0;
    uVar1 = 0;
    for (uVar4 = (uint)*(ushort *)(&DAT_ram_000c2438 + param_1 * 2);
        uVar4 < *(ushort *)(&DAT_ram_000c2438 + (param_1 + 1) * 2); uVar4 = uVar4 + 1) {
      if (uVar3 == 0) {
        FUN_ram_0000a558();
        uVar1 = (uint)(byte)(&DAT_ram_010462c8)[uVar2];
        (&DAT_ram_010462c8)[uVar2] = 0;
        FUN_ram_0000a526();
        uVar3 = 1;
        uVar2 = uVar2 + 1;
      }
      if ((uVar3 & uVar1) == 0) {
        if (((((&DAT_ram_000c190e)[(byte)(&DAT_ram_000c2760)[uVar4] & 7] &
              (&DAT_ram_010462c2)[(int)(uint)(byte)(&DAT_ram_000c2760)[uVar4] >> 3]) != 0) &&
            (*(short *)(&DAT_ram_01046220 + uVar4 * 2) != 0)) &&
           (*(short *)(&DAT_ram_01046220 + uVar4 * 2) =
                 *(short *)(&DAT_ram_01046220 + uVar4 * 2) + -1,
           *(short *)(&DAT_ram_01046220 + uVar4 * 2) == 0)) {
          (*(code *)(&PTR_FUN_ram_00017d48_ram_000c2954)[uVar4])();
        }
      }
      else {
        *(undefined2 *)(&DAT_ram_01046220 + uVar4 * 2) =
             *(undefined2 *)(&DAT_ram_000c259c + uVar4 * 2);
      }
      uVar3 = (uVar3 & 0x7f) << 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00010b7a  addi -0x1c,sp,sp
ram:00010b7e  st.w lp,0x18[sp]
ram:00010b82  st.w r24,0x14[sp]
ram:00010b86  st.w r25,0x10[sp]
ram:00010b8a  st.w r26,0xc[sp]
ram:00010b8e  st.w r27,0x8[sp]
ram:00010b92  st.w r28,0x4[sp]
ram:00010b96  st.w r29,0x0[sp]
ram:00010b9a  mov r6,r27
ram:00010b9c  mov 0x10462ba,r16
ram:00010ba2  mov r27,r17
ram:00010ba4  add r16,r17
ram:00010ba6  ld.bu 0x0[r17],r14
ram:00010baa  andi 0x8,r14,r15
ram:00010bae  cmp r0,r15
ram:00010bb0  bne 0x00010bb6
ram:00010bb2  jr 0x00010d10
ram:00010bb6  LAB_ram_00010bb6: mov r27,r12
ram:00010bb8  shl 0x1,r12
ram:00010bba  mov r12,r13
ram:00010bbc  mov 0xc2440,r10
ram:00010bc2  mov r13,r11
ram:00010bc4  add r10,r11
ram:00010bc6  ld.hu 0x0[r11],r26
ram:00010bca  mov 0x0,r28
ram:00010bcc  mov 0x0,r25
ram:00010bce  mov r27,r16
ram:00010bd0  shl 0x1,r16
ram:00010bd2  mov r16,r17
ram:00010bd4  mov 0xc2438,r14
ram:00010bda  mov r17,r15
ram:00010bdc  add r14,r15
ram:00010bde  ld.hu 0x0[r15],r29
ram:00010be2  jr 0x00010cf0
ram:00010be6  LAB_ram_00010be6: mov r28,r13
ram:00010be8  cmp r0,r13
ram:00010bea  bne 0x00010c14
ram:00010bec  jarl 0x0000a558,lp
ram:00010bf0  mov 0x10462c8,r11
ram:00010bf6  mov r26,r12
ram:00010bf8  add r11,r12
ram:00010bfa  ld.bu 0x0[r12],r25
ram:00010bfe  mov 0x10462c8,r17
ram:00010c04  mov r26,r10
ram:00010c06  add r17,r10
ram:00010c08  st.b r0,0x0[r10]
ram:00010c0c  jarl 0x0000a526,lp
ram:00010c10  mov 0x1,r28
ram:00010c12  add 0x1,r26
ram:00010c14  LAB_ram_00010c14: mov r25,r16
ram:00010c16  mov r28,r15
ram:00010c18  mov r15,r14
ram:00010c1a  and r16,r14
ram:00010c1c  cmp r0,r14
ram:00010c1e  be 0x00010c4a
ram:00010c20  mov r29,r12
ram:00010c22  shl 0x1,r12
ram:00010c24  mov r12,r13
ram:00010c26  mov 0x1046220,r10
ram:00010c2c  mov r13,r11
ram:00010c2e  add r10,r11
ram:00010c30  mov r29,r16
ram:00010c32  shl 0x1,r16
ram:00010c34  mov r16,r17
ram:00010c36  mov 0xc259c,r14
ram:00010c3c  mov r17,r15
ram:00010c3e  add r14,r15
ram:00010c40  ld.hu 0x0[r15],r13
ram:00010c44  st.h r13,0x0[r11]
ram:00010c48  br 0x00010cea
ram:00010c4a  LAB_ram_00010c4a: mov 0xc2760,r11
ram:00010c50  mov r29,r12
ram:00010c52  add r11,r12
ram:00010c54  ld.bu 0x0[r12],r11
ram:00010c58  mov r11,r10
ram:00010c5a  mov r10,r17
ram:00010c5c  sar 0x3,r17
ram:00010c5e  mov 0x10462c2,r15
ram:00010c64  mov r17,r16
ram:00010c66  add r15,r16
ram:00010c68  ld.bu 0x0[r16],r14
ram:00010c6c  mov r11,r13
ram:00010c6e  andi 0x7,r13,r12
ram:00010c72  mov 0xc190e,r10
ram:00010c78  mov r12,r11
ram:00010c7a  add r10,r11
ram:00010c7c  ld.bu 0x0[r11],r17
ram:00010c80  mov r17,r16
ram:00010c82  and r14,r16
ram:00010c84  cmp r0,r16
ram:00010c86  be 0x00010cea
ram:00010c88  mov r29,r14
ram:00010c8a  shl 0x1,r14
ram:00010c8c  mov r14,r15
ram:00010c8e  mov 0x1046220,r12
ram:00010c94  mov r15,r13
ram:00010c96  add r12,r13
ram:00010c98  ld.hu 0x0[r13],r11
ram:00010c9c  cmp r0,r11
ram:00010c9e  be 0x00010cea
ram:00010ca0  mov r29,r17
ram:00010ca2  shl 0x1,r17
ram:00010ca4  mov r17,r10
ram:00010ca6  mov 0x1046220,r15
ram:00010cac  mov r10,r16
ram:00010cae  add r15,r16
ram:00010cb0  ld.hu 0x0[r16],r14
ram:00010cb4  add -0x1,r14
ram:00010cb6  st.h r14,0x0[r16]
ram:00010cba  mov r29,r12
ram:00010cbc  shl 0x1,r12
ram:00010cbe  mov r12,r13
ram:00010cc0  mov 0x1046220,r10
ram:00010cc6  mov r13,r11
ram:00010cc8  add r10,r11
ram:00010cca  ld.hu 0x0[r11],r17
ram:00010cce  cmp r0,r17
ram:00010cd0  bne 0x00010cea
ram:00010cd2  mov r29,r10
ram:00010cd4  shl 0x2,r10
ram:00010cd6  mov 0xc2954,r11
ram:00010cdc  add r11,r10
ram:00010cde  ld.w 0x0[r10],r24
ram:00010ce2  mov 0x10cea,lp
ram:00010ce8  jmp [r24]
ram:00010cea  LAB_ram_00010cea: shl 0x1,r28
ram:00010cec  zxb r28
ram:00010cee  add 0x1,r29
ram:00010cf0  LAB_ram_00010cf0: addi 0x1,r27,r16
ram:00010cf4  mov r16,r14
ram:00010cf6  shl 0x1,r14
ram:00010cf8  mov r14,r15
ram:00010cfa  mov 0xc2438,r12
ram:00010d00  mov r15,r13
ram:00010d02  add r12,r13
ram:00010d04  ld.hu 0x0[r13],r11
ram:00010d08  cmp r11,r29
ram:00010d0a  bnc 0x00010d10
ram:00010d0c  jr 0x00010be6
ram:00010d10  LAB_ram_00010d10: ld.w 0x18[sp],lp
ram:00010d14  ld.w 0x0[sp],r29
ram:00010d18  ld.w 0x4[sp],r28
ram:00010d1c  ld.w 0x8[sp],r27
ram:00010d20  ld.w 0xc[sp],r26
ram:00010d24  ld.w 0x10[sp],r25
ram:00010d28  ld.w 0x14[sp],r24
ram:00010d2c  addi 0x1c,sp,sp
ram:00010d30  jmp [lp]
*/
