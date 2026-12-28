// il_tx_cyclic @ ram:00010f32  (522 bytes)

/* (channel) Every 10 ms: counts the cycle times and sends frames marked as due */

void il_tx_cyclic(int param_1)

{
  short sVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if (((&DAT_ram_010d54ca)[param_1] & 2) != 0) {
    bVar2 = (char)*(undefined2 *)((int)&PTR_DAT_ram_00130000_ram_000bca80 + (param_1 + 1) * 2) - 1;
    uVar4 = (uint)(byte)(&DAT_ram_000bbf96)[bVar2 & 7];
    uVar5 = (uint)(bVar2 >> 3);
    sVar1 = *(short *)((int)&PTR_DAT_ram_00130000_ram_000bca80 + (param_1 + 1) * 2);
    while( true ) {
      sVar1 = sVar1 + -1;
      iVar6 = (int)sVar1;
      if (iVar6 < *(short *)((int)&PTR_DAT_ram_00130000_ram_000bca80 + param_1 * 2)) break;
      if (((&DAT_ram_010d54b2)[iVar6] != -1) && ((&DAT_ram_010d54b2)[iVar6] != '\0')) {
        (&DAT_ram_010d54b2)[iVar6] = (&DAT_ram_010d54b2)[iVar6] + -1;
      }
      uVar3 = uVar4 & (byte)(&DAT_ram_010d5548)[uVar5];
      if (uVar4 == 1) {
        uVar5 = uVar5 - 1 & 0xff;
        uVar4 = 0x80;
      }
      else {
        uVar4 = uVar4 >> 1;
      }
      if (uVar3 != 0) {
        if (((&il_tx_flags)[iVar6] & 1) != 0) {
          if ((&DAT_ram_010838c1)[iVar6] != '\0') {
            (&DAT_ram_010838c1)[iVar6] = (&DAT_ram_010838c1)[iVar6] + -1;
          }
          if ((&DAT_ram_010838c1)[iVar6] == '\0') {
            (&DAT_ram_010838c1)[iVar6] = (&DAT_ram_000bd078)[iVar6];
            can_global_irq_disable();
            (&il_tx_flags)[iVar6] = (&il_tx_flags)[iVar6] | 0x80;
            can_global_irq_restore();
          }
        }
        if ((((&il_tx_flags)[iVar6] & 0x80) != 0) && ((&DAT_ram_010d54b2)[iVar6] == '\0')) {
          il_send_now(sVar1);
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00010f32  addi -0x14,sp,sp
ram:00010f36  st.w lp,0x10[sp]
ram:00010f3a  st.w r26,0xc[sp]
ram:00010f3e  st.w r27,0x8[sp]
ram:00010f42  st.w r28,0x4[sp]
ram:00010f46  st.w r29,0x0[sp]
ram:00010f4a  mov r6,r27
ram:00010f4c  mov 0x10d54ca,r16
ram:00010f52  mov r27,r17
ram:00010f54  add r16,r17
ram:00010f56  ld.bu 0x0[r17],r14
ram:00010f5a  andi 0x2,r14,r15
ram:00010f5e  cmp r0,r15
ram:00010f60  bne 0x00010f66
ram:00010f62  jr 0x00011122
ram:00010f66  LAB_ram_00010f66: addi 0x1,r27,r13
ram:00010f6a  mov r13,r11
ram:00010f6c  shl 0x1,r11
ram:00010f6e  mov r11,r12
ram:00010f70  mov 0xbca80,r17
ram:00010f76  mov r12,r10
ram:00010f78  add r17,r10
ram:00010f7a  ld.hu 0x0[r10],r16
ram:00010f7e  addi -0x1,r16,r15
ram:00010f82  mov r15,r14
ram:00010f84  zxb r14
ram:00010f86  mov r14,r28
ram:00010f88  mov r28,r13
ram:00010f8a  andi 0x7,r13,r12
ram:00010f8e  mov 0xbbf96,r10
ram:00010f94  mov r12,r11
ram:00010f96  add r10,r11
ram:00010f98  ld.bu 0x0[r11],r26
ram:00010f9c  shr 0x3,r28
ram:00010f9e  addi 0x1,r27,r17
ram:00010fa2  mov r17,r15
ram:00010fa4  shl 0x1,r15
ram:00010fa6  mov r15,r16
ram:00010fa8  mov 0xbca80,r13
ram:00010fae  mov r16,r14
ram:00010fb0  add r13,r14
ram:00010fb2  ld.hu 0x0[r14],r12
ram:00010fb6  addi -0x1,r12,r11
ram:00010fba  mov r11,r10
ram:00010fbc  sxh r10
ram:00010fbe  mov r10,r29
ram:00010fc0  jr 0x00011102
ram:00010fc4  LAB_ram_00010fc4: mov 0x10d54b2,r16
ram:00010fca  mov r29,r15
ram:00010fcc  add r16,r15
ram:00010fce  mov r15,r17
ram:00010fd0  ld.bu 0x0[r17],r14
ram:00010fd4  addi -0xff,r14,r0
ram:00010fd8  be 0x00011004
ram:00010fda  mov 0x10d54b2,r12
ram:00010fe0  mov r29,r11
ram:00010fe2  add r12,r11
ram:00010fe4  mov r11,r13
ram:00010fe6  ld.bu 0x0[r13],r10
ram:00010fea  cmp r0,r10
ram:00010fec  bnh 0x00011004
ram:00010fee  mov 0x10d54b2,r16
ram:00010ff4  mov r29,r15
ram:00010ff6  add r16,r15
ram:00010ff8  mov r15,r17
ram:00010ffa  ld.bu 0x0[r17],r14
ram:00010ffe  add -0x1,r14
ram:00011000  st.b r14,0x0[r17]
ram:00011004  LAB_ram_00011004: mov 0x10d5548,r12
ram:0001100a  mov r28,r13
ram:0001100c  add r12,r13
ram:0001100e  ld.bu 0x0[r13],r11
ram:00011012  mov r26,r10
ram:00011014  mov r10,r17
ram:00011016  and r11,r17
ram:00011018  mov r17,r16
ram:0001101a  zxb r16
ram:0001101c  mov r16,r10
ram:0001101e  mov r26,r15
ram:00011020  cmp 0x1,r15
ram:00011022  bne 0x0001102e
ram:00011024  add -0x1,r28
ram:00011026  zxb r28
ram:00011028  movea 0x80,r0,r26
ram:0001102c  br 0x00011030
ram:0001102e  LAB_ram_0001102e: shr 0x1,r26
ram:00011030  LAB_ram_00011030: mov r10,r14
ram:00011032  cmp r0,r14
ram:00011034  be 0x000110fe
ram:00011036  mov 0x10d549a,r12
ram:0001103c  mov r29,r11
ram:0001103e  add r12,r11
ram:00011040  mov r11,r13
ram:00011042  ld.bu 0x0[r13],r17
ram:00011046  andi 0x1,r17,r10
ram:0001104a  cmp r0,r10
ram:0001104c  be 0x000110c6
ram:0001104e  mov 0x10838c1,r15
ram:00011054  mov r29,r14
ram:00011056  add r15,r14
ram:00011058  mov r14,r16
ram:0001105a  ld.bu 0x0[r16],r13
ram:0001105e  cmp r0,r13
ram:00011060  be 0x00011078
ram:00011062  mov 0x10838c1,r11
ram:00011068  mov r29,r10
ram:0001106a  add r11,r10
ram:0001106c  mov r10,r12
ram:0001106e  ld.bu 0x0[r12],r17
ram:00011072  add -0x1,r17
ram:00011074  st.b r17,0x0[r12]
ram:00011078  LAB_ram_00011078: mov 0x10838c1,r15
ram:0001107e  mov r29,r14
ram:00011080  add r15,r14
ram:00011082  mov r14,r16
ram:00011084  ld.bu 0x0[r16],r13
ram:00011088  cmp r0,r13
ram:0001108a  bne 0x000110c6
ram:0001108c  mov 0x10838c1,r11
ram:00011092  mov r29,r10
ram:00011094  add r11,r10
ram:00011096  mov r10,r12
ram:00011098  mov 0xbd078,r16
ram:0001109e  mov r29,r15
ram:000110a0  add r16,r15
ram:000110a2  mov r15,r17
ram:000110a4  ld.bu 0x0[r17],r14
ram:000110a8  st.b r14,0x0[r12]
ram:000110ac  jarl 0x0000a600,lp
ram:000110b0  mov 0x10d549a,r12
ram:000110b6  mov r29,r11
ram:000110b8  add r12,r11
ram:000110ba  mov r11,r13
ram:000110bc  mov r13,r10
ram:000110be  set1 0x7,0x0[r10]
ram:000110c2  jarl 0x0000a5ce,lp
ram:000110c6  LAB_ram_000110c6: mov 0x10d549a,r16
ram:000110cc  mov r29,r15
ram:000110ce  add r16,r15
ram:000110d0  mov r15,r17
ram:000110d2  ld.bu 0x0[r17],r13
ram:000110d6  andi 0x80,r13,r14
ram:000110da  cmp r0,r14
ram:000110dc  be 0x000110fe
ram:000110de  mov 0x10d54b2,r11
ram:000110e4  mov r29,r10
ram:000110e6  add r11,r10
ram:000110e8  mov r10,r12
ram:000110ea  ld.bu 0x0[r12],r17
ram:000110ee  cmp r0,r17
ram:000110f0  bne 0x000110fe
ram:000110f2  mov r29,r16
ram:000110f4  zxh r16
ram:000110f6  mov r16,r15
ram:000110f8  mov r15,r6
ram:000110fa  jarl 0x0000fe78,lp
ram:000110fe  LAB_ram_000110fe: add -0x1,r29
ram:00011100  sxh r29
ram:00011102  LAB_ram_00011102: mov r29,r14
ram:00011104  mov r27,r12
ram:00011106  shl 0x1,r12
ram:00011108  mov r12,r13
ram:0001110a  mov 0xbca80,r10
ram:00011110  mov r13,r11
ram:00011112  add r10,r11
ram:00011114  ld.h 0x0[r11],r17
ram:00011118  mov r17,r16
ram:0001111a  cmp r16,r14
ram:0001111c  blt 0x00011122
ram:0001111e  jr 0x00010fc4
ram:00011122  LAB_ram_00011122: ld.w 0x10[sp],lp
ram:00011126  ld.w 0x0[sp],r29
ram:0001112a  ld.w 0x4[sp],r28
ram:0001112e  ld.w 0x8[sp],r27
ram:00011132  ld.w 0xc[sp],r26
ram:00011136  addi 0x14,sp,sp
ram:0001113a  jmp [lp]
*/
