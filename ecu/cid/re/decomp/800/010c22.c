// il_rx_timeouts @ ram:00010c22  (440 bytes)

/* (channel) Every 10 ms: a frame that stays away for its time (0xC16DC, x 10 ms) triggers its
   timeout function once. Counts only while the frame's network is active */

void il_rx_timeouts(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (((&DAT_ram_010d4ba2)[param_1] & 8) != 0) {
    uVar2 = (uint)*(ushort *)(&DAT_ram_000bbc18 + param_1 * 2);
    uVar3 = 0;
    uVar1 = 0;
    for (uVar4 = (uint)*(ushort *)(&DAT_ram_000bbc10 + param_1 * 2);
        uVar4 < *(ushort *)(&DAT_ram_000bbc10 + (param_1 + 1) * 2); uVar4 = uVar4 + 1) {
      if (uVar3 == 0) {
        can_global_irq_disable();
        uVar1 = (uint)(byte)(&DAT_ram_010d4bb0)[uVar2];
        (&DAT_ram_010d4bb0)[uVar2] = 0;
        can_global_irq_restore();
        uVar3 = 1;
        uVar2 = uVar2 + 1;
      }
      if ((uVar3 & uVar1) == 0) {
        if (((((&DAT_ram_000bb0e6)[(byte)(&DAT_ram_000bbf38)[uVar4] & 7] &
              (&DAT_ram_010d4baa)[(int)(uint)(byte)(&DAT_ram_000bbf38)[uVar4] >> 3]) != 0) &&
            (*(short *)(&DAT_ram_010d4b08 + uVar4 * 2) != 0)) &&
           (*(short *)(&DAT_ram_010d4b08 + uVar4 * 2) =
                 *(short *)(&DAT_ram_010d4b08 + uVar4 * 2) + -1,
           *(short *)(&DAT_ram_010d4b08 + uVar4 * 2) == 0)) {
          (*(code *)(&PTR_rx_ls_530_timeout_ram_000bc12c)[uVar4])();
        }
      }
      else {
        *(undefined2 *)(&DAT_ram_010d4b08 + uVar4 * 2) =
             *(undefined2 *)((int)&PTR_DAT_ram_015e00fa_ram_000bbd74 + uVar4 * 2);
      }
      uVar3 = (uVar3 & 0x7f) << 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00010c22  addi -0x1c,sp,sp
ram:00010c26  st.w lp,0x18[sp]
ram:00010c2a  st.w r24,0x14[sp]
ram:00010c2e  st.w r25,0x10[sp]
ram:00010c32  st.w r26,0xc[sp]
ram:00010c36  st.w r27,0x8[sp]
ram:00010c3a  st.w r28,0x4[sp]
ram:00010c3e  st.w r29,0x0[sp]
ram:00010c42  mov r6,r27
ram:00010c44  mov 0x10d4ba2,r16
ram:00010c4a  mov r27,r17
ram:00010c4c  add r16,r17
ram:00010c4e  ld.bu 0x0[r17],r14
ram:00010c52  andi 0x8,r14,r15
ram:00010c56  cmp r0,r15
ram:00010c58  bne 0x00010c5e
ram:00010c5a  jr 0x00010db8
ram:00010c5e  LAB_ram_00010c5e: mov r27,r12
ram:00010c60  shl 0x1,r12
ram:00010c62  mov r12,r13
ram:00010c64  mov 0xbbc18,r10
ram:00010c6a  mov r13,r11
ram:00010c6c  add r10,r11
ram:00010c6e  ld.hu 0x0[r11],r26
ram:00010c72  mov 0x0,r28
ram:00010c74  mov 0x0,r25
ram:00010c76  mov r27,r16
ram:00010c78  shl 0x1,r16
ram:00010c7a  mov r16,r17
ram:00010c7c  mov 0xbbc10,r14
ram:00010c82  mov r17,r15
ram:00010c84  add r14,r15
ram:00010c86  ld.hu 0x0[r15],r29
ram:00010c8a  jr 0x00010d98
ram:00010c8e  LAB_ram_00010c8e: mov r28,r13
ram:00010c90  cmp r0,r13
ram:00010c92  bne 0x00010cbc
ram:00010c94  jarl 0x0000a600,lp
ram:00010c98  mov 0x10d4bb0,r11
ram:00010c9e  mov r26,r12
ram:00010ca0  add r11,r12
ram:00010ca2  ld.bu 0x0[r12],r25
ram:00010ca6  mov 0x10d4bb0,r17
ram:00010cac  mov r26,r10
ram:00010cae  add r17,r10
ram:00010cb0  st.b r0,0x0[r10]
ram:00010cb4  jarl 0x0000a5ce,lp
ram:00010cb8  mov 0x1,r28
ram:00010cba  add 0x1,r26
ram:00010cbc  LAB_ram_00010cbc: mov r25,r16
ram:00010cbe  mov r28,r15
ram:00010cc0  mov r15,r14
ram:00010cc2  and r16,r14
ram:00010cc4  cmp r0,r14
ram:00010cc6  be 0x00010cf2
ram:00010cc8  mov r29,r12
ram:00010cca  shl 0x1,r12
ram:00010ccc  mov r12,r13
ram:00010cce  mov 0x10d4b08,r10
ram:00010cd4  mov r13,r11
ram:00010cd6  add r10,r11
ram:00010cd8  mov r29,r16
ram:00010cda  shl 0x1,r16
ram:00010cdc  mov r16,r17
ram:00010cde  mov 0xbbd74,r14
ram:00010ce4  mov r17,r15
ram:00010ce6  add r14,r15
ram:00010ce8  ld.hu 0x0[r15],r13
ram:00010cec  st.h r13,0x0[r11]
ram:00010cf0  br 0x00010d92
ram:00010cf2  LAB_ram_00010cf2: mov 0xbbf38,r11
ram:00010cf8  mov r29,r12
ram:00010cfa  add r11,r12
ram:00010cfc  ld.bu 0x0[r12],r11
ram:00010d00  mov r11,r10
ram:00010d02  mov r10,r17
ram:00010d04  sar 0x3,r17
ram:00010d06  mov 0x10d4baa,r15
ram:00010d0c  mov r17,r16
ram:00010d0e  add r15,r16
ram:00010d10  ld.bu 0x0[r16],r14
ram:00010d14  mov r11,r13
ram:00010d16  andi 0x7,r13,r12
ram:00010d1a  mov 0xbb0e6,r10
ram:00010d20  mov r12,r11
ram:00010d22  add r10,r11
ram:00010d24  ld.bu 0x0[r11],r17
ram:00010d28  mov r17,r16
ram:00010d2a  and r14,r16
ram:00010d2c  cmp r0,r16
ram:00010d2e  be 0x00010d92
ram:00010d30  mov r29,r14
ram:00010d32  shl 0x1,r14
ram:00010d34  mov r14,r15
ram:00010d36  mov 0x10d4b08,r12
ram:00010d3c  mov r15,r13
ram:00010d3e  add r12,r13
ram:00010d40  ld.hu 0x0[r13],r11
ram:00010d44  cmp r0,r11
ram:00010d46  be 0x00010d92
ram:00010d48  mov r29,r17
ram:00010d4a  shl 0x1,r17
ram:00010d4c  mov r17,r10
ram:00010d4e  mov 0x10d4b08,r15
ram:00010d54  mov r10,r16
ram:00010d56  add r15,r16
ram:00010d58  ld.hu 0x0[r16],r14
ram:00010d5c  add -0x1,r14
ram:00010d5e  st.h r14,0x0[r16]
ram:00010d62  mov r29,r12
ram:00010d64  shl 0x1,r12
ram:00010d66  mov r12,r13
ram:00010d68  mov 0x10d4b08,r10
ram:00010d6e  mov r13,r11
ram:00010d70  add r10,r11
ram:00010d72  ld.hu 0x0[r11],r17
ram:00010d76  cmp r0,r17
ram:00010d78  bne 0x00010d92
ram:00010d7a  mov r29,r10
ram:00010d7c  shl 0x2,r10
ram:00010d7e  mov 0xbc12c,r11
ram:00010d84  add r11,r10
ram:00010d86  ld.w 0x0[r10],r24
ram:00010d8a  mov 0x10d92,lp
ram:00010d90  jmp [r24]
ram:00010d92  LAB_ram_00010d92: shl 0x1,r28
ram:00010d94  zxb r28
ram:00010d96  add 0x1,r29
ram:00010d98  LAB_ram_00010d98: addi 0x1,r27,r16
ram:00010d9c  mov r16,r14
ram:00010d9e  shl 0x1,r14
ram:00010da0  mov r14,r15
ram:00010da2  mov 0xbbc10,r12
ram:00010da8  mov r15,r13
ram:00010daa  add r12,r13
ram:00010dac  ld.hu 0x0[r13],r11
ram:00010db0  cmp r11,r29
ram:00010db2  bnc 0x00010db8
ram:00010db4  jr 0x00010c8e
ram:00010db8  LAB_ram_00010db8: ld.w 0x18[sp],lp
ram:00010dbc  ld.w 0x0[sp],r29
ram:00010dc0  ld.w 0x4[sp],r28
ram:00010dc4  ld.w 0x8[sp],r27
ram:00010dc8  ld.w 0xc[sp],r26
ram:00010dcc  ld.w 0x10[sp],r25
ram:00010dd0  ld.w 0x14[sp],r24
ram:00010dd4  addi 0x1c,sp,sp
ram:00010dd8  jmp [lp]
*/
