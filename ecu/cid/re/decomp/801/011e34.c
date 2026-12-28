// il_tx_connect_remote @ ram:00011e34  (308 bytes)

/* A network was started by another module: frames of mask 0xC1B60 are sent at once */

void il_tx_connect_remote(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = (uint)*(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bca80 + param_1 * 2);
  uVar5 = (int)uVar4 >> 3;
  while (uVar5 = uVar5 & 0xffff,
        uVar4 < *(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bca80 + (param_1 + 1) * 2)) {
    bVar1 = (&vn_tx_frames)[uVar5 + (param_2 & 0xff) * 3];
    bVar2 = (&DAT_ram_010d5548)[uVar5];
    if ((bVar1 & bVar2) != 0) {
      uVar6 = (uint)(byte)(&DAT_ram_000bbf8e)[uVar4 & 7];
      bVar3 = (&DAT_ram_000bbf96)[uVar4 & 7];
      for (; (bVar3 != 0 &&
             (uVar4 < *(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bca80 + (param_1 + 1) * 2)));
          uVar4 = uVar4 + 1 & 0xffff) {
        if (((bVar3 & bVar1 & bVar2) != 0) && ((uVar6 & (byte)(&DAT_ram_000bd0a8)[uVar5]) != 0)) {
          (&il_tx_flags)[uVar4] = (&il_tx_flags)[uVar4] | 0x80;
        }
        bVar3 = bVar3 << 1;
        uVar6 = uVar6 >> 1;
      }
    }
    uVar5 = uVar5 + 1;
    uVar4 = (uVar5 & 0x1fff) << 3;
  }
  return;
}


/* ---- disassembly ----
ram:00011e34  add -0xc,sp
ram:00011e36  st.w r27,0x8[sp]
ram:00011e3a  st.w r28,0x4[sp]
ram:00011e3e  st.w r29,0x0[sp]
ram:00011e42  mov r6,r29
ram:00011e44  mov r7,r27
ram:00011e46  zxb r27
ram:00011e48  mov r29,r16
ram:00011e4a  shl 0x1,r16
ram:00011e4c  mov r16,r17
ram:00011e4e  mov 0xbca80,r14
ram:00011e54  mov r17,r15
ram:00011e56  add r14,r15
ram:00011e58  ld.hu 0x0[r15],r9
ram:00011e5c  mov r9,r13
ram:00011e5e  mov r13,r12
ram:00011e60  sar 0x3,r12
ram:00011e62  mov r12,r11
ram:00011e64  zxh r11
ram:00011e66  mov r11,r8
ram:00011e68  br 0x00011f3a
ram:00011e6a  LAB_ram_00011e6a: mulhi 0x3,r27,r10
ram:00011e6e  mov r8,r16
ram:00011e70  add r10,r16
ram:00011e72  mov r16,r17
ram:00011e74  mov 0xbcea0,r14
ram:00011e7a  mov r17,r15
ram:00011e7c  add r14,r15
ram:00011e7e  ld.bu 0x0[r15],r7
ram:00011e82  mov 0x10d5548,r12
ram:00011e88  mov r8,r13
ram:00011e8a  add r12,r13
ram:00011e8c  ld.bu 0x0[r13],r11
ram:00011e90  mov r11,r10
ram:00011e92  and r10,r7
ram:00011e94  zxb r7
ram:00011e96  mov r7,r17
ram:00011e98  cmp r0,r17
ram:00011e9a  be 0x00011f2a
ram:00011e9c  mov r9,r16
ram:00011e9e  andi 0x7,r16,r15
ram:00011ea2  mov 0xbbf8e,r13
ram:00011ea8  mov r15,r14
ram:00011eaa  add r13,r14
ram:00011eac  ld.bu 0x0[r14],r28
ram:00011eb0  mov r9,r12
ram:00011eb2  andi 0x7,r12,r11
ram:00011eb6  mov 0xbbf96,r17
ram:00011ebc  mov r11,r10
ram:00011ebe  add r17,r10
ram:00011ec0  ld.bu 0x0[r10],r6
ram:00011ec4  br 0x00011f04
ram:00011ec6  LAB_ram_00011ec6: mov r7,r16
ram:00011ec8  mov r6,r15
ram:00011eca  mov r15,r14
ram:00011ecc  and r16,r14
ram:00011ece  cmp r0,r14
ram:00011ed0  be 0x00011efa
ram:00011ed2  mov 0xbd0a8,r12
ram:00011ed8  mov r8,r13
ram:00011eda  add r12,r13
ram:00011edc  ld.bu 0x0[r13],r11
ram:00011ee0  mov r28,r10
ram:00011ee2  mov r10,r17
ram:00011ee4  and r11,r17
ram:00011ee6  cmp r0,r17
ram:00011ee8  be 0x00011efa
ram:00011eea  mov 0x10d549a,r15
ram:00011ef0  mov r9,r16
ram:00011ef2  add r15,r16
ram:00011ef4  mov r16,r14
ram:00011ef6  set1 0x7,0x0[r14]
ram:00011efa  LAB_ram_00011efa: add 0x1,r9
ram:00011efc  zxh r9
ram:00011efe  shl 0x1,r6
ram:00011f00  zxb r6
ram:00011f02  shr 0x1,r28
ram:00011f04  LAB_ram_00011f04: mov r6,r13
ram:00011f06  cmp r0,r13
ram:00011f08  bne 0x00011f0c
ram:00011f0a  br 0x00011f2a
ram:00011f0c  LAB_ram_00011f0c: mov r9,r12
ram:00011f0e  addi 0x1,r29,r11
ram:00011f12  mov r11,r17
ram:00011f14  shl 0x1,r17
ram:00011f16  mov r17,r10
ram:00011f18  mov 0xbca80,r15
ram:00011f1e  mov r10,r16
ram:00011f20  add r15,r16
ram:00011f22  ld.hu 0x0[r16],r14
ram:00011f26  cmp r14,r12
ram:00011f28  bc 0x00011ec6
ram:00011f2a  LAB_ram_00011f2a: add 0x1,r8
ram:00011f2c  zxh r8
ram:00011f2e  mov r8,r13
ram:00011f30  mov r13,r12
ram:00011f32  shl 0x3,r12
ram:00011f34  mov r12,r11
ram:00011f36  zxh r11
ram:00011f38  mov r11,r9
ram:00011f3a  LAB_ram_00011f3a: mov r9,r10
ram:00011f3c  addi 0x1,r29,r17
ram:00011f40  mov r17,r15
ram:00011f42  shl 0x1,r15
ram:00011f44  mov r15,r16
ram:00011f46  mov 0xbca80,r13
ram:00011f4c  mov r16,r14
ram:00011f4e  add r13,r14
ram:00011f50  ld.hu 0x0[r14],r12
ram:00011f54  cmp r12,r10
ram:00011f56  bc 0x00011e6a
ram:00011f58  ld.w 0x0[sp],r29
ram:00011f5c  ld.w 0x4[sp],r28
ram:00011f60  ld.w 0x8[sp],r27
ram:00011f64  add 0xc,sp
ram:00011f66  jmp [lp]
*/
