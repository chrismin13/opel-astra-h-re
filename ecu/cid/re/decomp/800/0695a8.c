// eeprom_chip_write @ ram:000695a8  (356 bytes)

/* (chip address, data, length) Factory test: raw write */

undefined4 eeprom_chip_write(uint param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  
  param_1 = param_1 & 0xffff;
  uVar1 = 0;
  if ((DAT_ram_010aa400 == 0) && ((param_3 & 0xffff) + param_1 < 0x401)) {
    uVar2 = 1;
    do {
      eeprom_page_set_flag(uVar2,6);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x20);
    eeprom_set_force(1);
    for (uVar3 = 0; uVar3 < (param_3 & 0xffff); uVar3 = uVar3 + 1 & 0xffff) {
      if (uVar3 + param_1 < 0x20) {
        eeprom_copy_set(uVar3 + param_1 & 0xffff,*(undefined1 *)(uVar3 + param_2));
        eeprom_page_set_flag((int)(uVar3 + param_1) >> 5,1);
      }
      else if (((uVar3 + param_1) - (uVar3 + param_1 & 0xffffffe0) != 0x1f) &&
              ((uVar3 + param_1) - (uVar3 + param_1 & 0xffffffe0) != 0x1e)) {
        eeprom_put(uVar3 + param_1 & 0xffff,uVar3 + param_1 + 1 & 0xffff,uVar3 + param_2);
      }
    }
    eeprom_write_next(0);
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000695a8  addi -0x14,sp,sp
ram:000695ac  st.w lp,0x10[sp]
ram:000695b0  st.w r26,0xc[sp]
ram:000695b4  st.w r27,0x8[sp]
ram:000695b8  st.w r28,0x4[sp]
ram:000695bc  st.w r29,0x0[sp]
ram:000695c0  mov r6,r28
ram:000695c2  zxh r28
ram:000695c4  mov r7,r26
ram:000695c6  mov r8,r27
ram:000695c8  zxh r27
ram:000695ca  mov 0x0,r11
ram:000695cc  movhi 0x10b,r0,r17
ram:000695d0  ld.w -0x5c00[r17],r17
ram:000695d4  cmp r0,r17
ram:000695d6  be 0x000695dc
ram:000695d8  jr 0x000696ee
ram:000695dc  LAB_ram_000695dc: mov r28,r16
ram:000695de  mov r27,r15
ram:000695e0  mov r15,r14
ram:000695e2  add r16,r14
ram:000695e4  addi -0x400,r14,r0
ram:000695e8  ble 0x000695ee
ram:000695ea  jr 0x000696ee
ram:000695ee  LAB_ram_000695ee: mov 0x1,r29
ram:000695f0  LAB_ram_000695f0: mov r29,r13
ram:000695f2  mov r13,r6
ram:000695f4  mov 0x6,r7
ram:000695f6  jarl 0x00069d26,lp
ram:000695fa  add 0x1,r29
ram:000695fc  zxh r29
ram:000695fe  mov r29,r12
ram:00069600  addi -0x20,r12,r0
ram:00069604  bnc 0x000695f0
ram:00069606  mov 0x1,r6
ram:00069608  jarl 0x0006b098,lp
ram:0006960c  mov 0x0,r29
ram:0006960e  br 0x000696de
ram:00069610  LAB_ram_00069610: mov r28,r11
ram:00069612  mov r29,r10
ram:00069614  mov r10,r17
ram:00069616  add r11,r17
ram:00069618  addi -0x20,r17,r0
ram:0006961c  bge 0x00069664
ram:0006961e  mov r28,r16
ram:00069620  mov r29,r15
ram:00069622  mov r15,r14
ram:00069624  add r16,r14
ram:00069626  mov r14,r13
ram:00069628  zxh r13
ram:0006962a  mov r13,r12
ram:0006962c  mov r12,r6
ram:0006962e  mov r29,r11
ram:00069630  add r26,r11
ram:00069632  ld.bu 0x0[r11],r10
ram:00069636  mov r10,r7
ram:00069638  jarl 0x00069cc2,lp
ram:0006963c  mov r28,r17
ram:0006963e  mov r29,r16
ram:00069640  mov r16,r10
ram:00069642  add r17,r10
ram:00069644  mov r10,r15
ram:00069646  sar 0x1f,r15
ram:00069648  mov r15,r14
ram:0006964a  shr 0x1b,r14
ram:0006964c  mov r10,r13
ram:0006964e  add r14,r13
ram:00069650  mov r13,r12
ram:00069652  sar 0x5,r12
ram:00069654  mov r12,r11
ram:00069656  zxh r11
ram:00069658  mov r11,r10
ram:0006965a  mov r10,r6
ram:0006965c  mov 0x1,r7
ram:0006965e  jarl 0x00069d26,lp
ram:00069662  br 0x000696da
ram:00069664  LAB_ram_00069664: mov r28,r17
ram:00069666  mov r29,r16
ram:00069668  mov r16,r10
ram:0006966a  add r17,r10
ram:0006966c  mov r10,r15
ram:0006966e  sar 0x1f,r15
ram:00069670  andi 0x1f,r15,r14
ram:00069674  mov r10,r13
ram:00069676  add r14,r13
ram:00069678  movea -0x20,r0,r11
ram:0006967c  mov r13,r12
ram:0006967e  and r11,r12
ram:00069680  sub r12,r10
ram:00069682  addi -0x1f,r10,r0
ram:00069686  be 0x000696da
ram:00069688  mov r28,r17
ram:0006968a  mov r29,r16
ram:0006968c  mov r16,r10
ram:0006968e  add r17,r10
ram:00069690  mov r10,r15
ram:00069692  sar 0x1f,r15
ram:00069694  andi 0x1f,r15,r14
ram:00069698  mov r10,r13
ram:0006969a  add r14,r13
ram:0006969c  movea -0x20,r0,r11
ram:000696a0  mov r13,r12
ram:000696a2  and r11,r12
ram:000696a4  sub r12,r10
ram:000696a6  addi -0x1e,r10,r0
ram:000696aa  be 0x000696da
ram:000696ac  mov r28,r17
ram:000696ae  mov r29,r16
ram:000696b0  mov r16,r15
ram:000696b2  add r17,r15
ram:000696b4  mov r15,r14
ram:000696b6  zxh r14
ram:000696b8  mov r14,r13
ram:000696ba  mov r13,r6
ram:000696bc  mov r28,r12
ram:000696be  mov r29,r11
ram:000696c0  mov r11,r10
ram:000696c2  add r12,r10
ram:000696c4  addi 0x1,r10,r17
ram:000696c8  mov r17,r16
ram:000696ca  zxh r16
ram:000696cc  mov r16,r15
ram:000696ce  mov r15,r7
ram:000696d0  mov r29,r14
ram:000696d2  add r26,r14
ram:000696d4  mov r14,r8
ram:000696d6  jarl 0x0006976a,lp
ram:000696da  LAB_ram_000696da: add 0x1,r29
ram:000696dc  zxh r29
ram:000696de  LAB_ram_000696de: mov r29,r13
ram:000696e0  mov r27,r12
ram:000696e2  cmp r12,r13
ram:000696e4  bc 0x00069610
ram:000696e6  mov 0x0,r6
ram:000696e8  jarl 0x0006a048,lp
ram:000696ec  mov 0x1,r11
ram:000696ee  LAB_ram_000696ee: zxb r11
ram:000696f0  mov r11,r10
ram:000696f2  ld.w 0x10[sp],lp
ram:000696f6  ld.w 0x0[sp],r29
ram:000696fa  ld.w 0x4[sp],r28
ram:000696fe  ld.w 0x8[sp],r27
ram:00069702  ld.w 0xc[sp],r26
ram:00069706  addi 0x14,sp,sp
ram:0006970a  jmp [lp]
*/
