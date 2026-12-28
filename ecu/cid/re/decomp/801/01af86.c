// raw_ls_108_b0_1_2_get @ ram:0001af86  (112 bytes)

/* Reads frame LS 108 byte 0, 1, 2 with interrupts off: *param_1 = (ushort)b1 << 8 *param_1 =
   *param_1 | (ushort)b2 */

byte raw_ls_108_b0_1_2_get(ushort *param_1)

{
  byte bVar1;
  
  can_global_irq_disable();
  *param_1 = (ushort)DAT_ram_010d4b4d << 8;
  *param_1 = *param_1 | (ushort)DAT_ram_010d4b4e;
  bVar1 = DAT_ram_010d4b4c >> 7;
  can_global_irq_restore();
  return bVar1;
}


/* ---- disassembly ----
ram:0001af86  add -0xc,sp
ram:0001af88  st.w lp,0x8[sp]
ram:0001af8c  st.w r28,0x4[sp]
ram:0001af90  st.w r29,0x0[sp]
ram:0001af94  mov r6,r29
ram:0001af96  mov 0x0,r28
ram:0001af98  jarl 0x0000a600,lp
ram:0001af9c  movhi 0x10d,r0,r17
ram:0001afa0  ld.bu 0x4b4d[r17],r17
ram:0001afa4  mov r17,r16
ram:0001afa6  mov r16,r15
ram:0001afa8  shl 0x8,r15
ram:0001afaa  mov r15,r14
ram:0001afac  zxh r14
ram:0001afae  st.h r14,0x0[r29]
ram:0001afb2  movhi 0x10d,r0,r13
ram:0001afb6  ld.bu 0x4b4e[r13],r13
ram:0001afba  mov r13,r12
ram:0001afbc  mov r12,r11
ram:0001afbe  ld.hu 0x0[r29],r10
ram:0001afc2  or r11,r10
ram:0001afc4  st.h r10,0x0[r29]
ram:0001afc8  movhi 0x10d,r0,r17
ram:0001afcc  ld.bu 0x4b4c[r17],r17
ram:0001afd0  mov r17,r16
ram:0001afd2  shl 0x18,r16
ram:0001afd4  shr 0x1f,r16
ram:0001afd6  mov r16,r17
ram:0001afd8  mov r17,r28
ram:0001afda  jarl 0x0000a5ce,lp
ram:0001afde  mov r28,r15
ram:0001afe0  mov r15,r11
ram:0001afe2  zxb r11
ram:0001afe4  mov r11,r10
ram:0001afe6  ld.w 0x8[sp],lp
ram:0001afea  ld.w 0x0[sp],r29
ram:0001afee  ld.w 0x4[sp],r28
ram:0001aff2  add 0xc,sp
ram:0001aff4  jmp [lp]
*/
