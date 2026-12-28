// il_tx_confirm @ ram:00010dfe  (308 bytes)

/* (channel) After a frame went out: minimum pause from 0xC1B18 */

void il_tx_confirm(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  if (((&DAT_ram_010d54ca)[param_1] & 3) != 0) {
    sVar1 = *(short *)((int)&PTR_DAT_ram_00130000_ram_000bca80 + (param_1 + 1) * 2);
    while( true ) {
      sVar1 = sVar1 + -1;
      iVar3 = (int)sVar1;
      if (iVar3 < *(short *)((int)&PTR_DAT_ram_00130000_ram_000bca80 + param_1 * 2)) break;
      uVar2 = (uint)*(ushort *)(&il_tx_numbers + iVar3 * 2);
      if ((uVar2 != 0xffff) &&
         (((&DAT_ram_000bc248)[uVar2] & (&DAT_ram_010d497c)[(byte)(&DAT_ram_000bc220)[uVar2]]) != 0)
         ) {
        can_global_irq_disable();
        (&DAT_ram_010d497c)[(byte)(&DAT_ram_000bc220)[uVar2]] =
             (&DAT_ram_010d497c)[(byte)(&DAT_ram_000bc220)[uVar2]] & ~(&DAT_ram_000bc248)[uVar2];
        (&DAT_ram_010d54b2)[iVar3] = (&DAT_ram_000bd060)[iVar3];
        can_global_irq_restore();
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00010dfe  add -0x10,sp
ram:00010e00  st.w lp,0xc[sp]
ram:00010e04  st.w r27,0x8[sp]
ram:00010e08  st.w r28,0x4[sp]
ram:00010e0c  st.w r29,0x0[sp]
ram:00010e10  mov r6,r27
ram:00010e12  mov 0x10d54ca,r16
ram:00010e18  mov r27,r17
ram:00010e1a  add r16,r17
ram:00010e1c  ld.bu 0x0[r17],r14
ram:00010e20  andi 0x3,r14,r15
ram:00010e24  cmp r0,r15
ram:00010e26  be 0x00010f1c
ram:00010e28  addi 0x1,r27,r13
ram:00010e2c  mov r13,r11
ram:00010e2e  shl 0x1,r11
ram:00010e30  mov r11,r12
ram:00010e32  mov 0xbca80,r17
ram:00010e38  mov r12,r10
ram:00010e3a  add r17,r10
ram:00010e3c  ld.hu 0x0[r10],r16
ram:00010e40  addi -0x1,r16,r15
ram:00010e44  mov r15,r14
ram:00010e46  sxh r14
ram:00010e48  mov r14,r29
ram:00010e4a  br 0x00010f00
ram:00010e4c  LAB_ram_00010e4c: mov r29,r12
ram:00010e4e  shl 0x1,r12
ram:00010e50  mov r12,r13
ram:00010e52  mov 0xbcbdc,r10
ram:00010e58  mov r13,r11
ram:00010e5a  add r10,r11
ram:00010e5c  ld.hu 0x0[r11],r28
ram:00010e60  mov r28,r17
ram:00010e62  xori 0xffff,r17,r0
ram:00010e66  be 0x00010efc
ram:00010e68  mov 0xbc220,r15
ram:00010e6e  mov r28,r16
ram:00010e70  add r15,r16
ram:00010e72  ld.bu 0x0[r16],r13
ram:00010e76  mov 0x10d497c,r12
ram:00010e7c  mov r13,r14
ram:00010e7e  add r12,r14
ram:00010e80  ld.bu 0x0[r14],r11
ram:00010e84  mov 0xbc248,r17
ram:00010e8a  mov r28,r10
ram:00010e8c  add r17,r10
ram:00010e8e  ld.bu 0x0[r10],r16
ram:00010e92  mov r16,r15
ram:00010e94  and r11,r15
ram:00010e96  cmp r0,r15
ram:00010e98  be 0x00010efc
ram:00010e9a  jarl 0x0000a600,lp
ram:00010e9e  mov 0xbc248,r13
ram:00010ea4  mov r28,r14
ram:00010ea6  add r13,r14
ram:00010ea8  ld.bu 0x0[r14],r12
ram:00010eac  not r12,r11
ram:00010eae  mov r11,r10
ram:00010eb0  zxb r10
ram:00010eb2  mov r10,r17
ram:00010eb4  mov r17,r16
ram:00010eb6  mov 0xbc220,r14
ram:00010ebc  mov r28,r15
ram:00010ebe  add r14,r15
ram:00010ec0  ld.bu 0x0[r15],r12
ram:00010ec4  mov 0x10d497c,r11
ram:00010eca  mov r12,r13
ram:00010ecc  add r11,r13
ram:00010ece  ld.bu 0x0[r13],r10
ram:00010ed2  and r16,r10
ram:00010ed4  st.b r10,0x0[r13]
ram:00010ed8  mov 0x10d54b2,r16
ram:00010ede  mov r29,r15
ram:00010ee0  add r16,r15
ram:00010ee2  mov r15,r17
ram:00010ee4  mov 0xbd060,r13
ram:00010eea  mov r29,r12
ram:00010eec  add r13,r12
ram:00010eee  mov r12,r14
ram:00010ef0  ld.bu 0x0[r14],r11
ram:00010ef4  st.b r11,0x0[r17]
ram:00010ef8  jarl 0x0000a5ce,lp
ram:00010efc  LAB_ram_00010efc: add -0x1,r29
ram:00010efe  sxh r29
ram:00010f00  LAB_ram_00010f00: mov r29,r10
ram:00010f02  mov r27,r16
ram:00010f04  shl 0x1,r16
ram:00010f06  mov r16,r17
ram:00010f08  mov 0xbca80,r14
ram:00010f0e  mov r17,r15
ram:00010f10  add r14,r15
ram:00010f12  ld.h 0x0[r15],r13
ram:00010f16  mov r13,r12
ram:00010f18  cmp r12,r10
ram:00010f1a  bge 0x00010e4c
ram:00010f1c  LAB_ram_00010f1c: ld.w 0xc[sp],lp
ram:00010f20  ld.w 0x0[sp],r29
ram:00010f24  ld.w 0x4[sp],r28
ram:00010f28  ld.w 0x8[sp],r27
ram:00010f2c  addi 0x10,sp,sp
ram:00010f30  jmp [lp]
*/
