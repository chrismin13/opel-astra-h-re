// eeprom_chip_write @ ram:00069710  (356 bytes)

/* (chip address, data, length) Factory test: raw write */

undefined4 eeprom_chip_write(uint param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  
  param_1 = param_1 & 0xffff;
  uVar1 = 0;
  if ((DAT_ram_010aa52c == 0) && ((param_3 & 0xffff) + param_1 < 0x401)) {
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
ram:00069710  addi -0x14,sp,sp
ram:00069714  st.w lp,0x10[sp]
ram:00069718  st.w r26,0xc[sp]
ram:0006971c  st.w r27,0x8[sp]
ram:00069720  st.w r28,0x4[sp]
ram:00069724  st.w r29,0x0[sp]
ram:00069728  mov r6,r28
ram:0006972a  zxh r28
ram:0006972c  mov r7,r26
ram:0006972e  mov r8,r27
ram:00069730  zxh r27
ram:00069732  mov 0x0,r11
ram:00069734  movhi 0x10b,r0,r17
ram:00069738  ld.w -0x5ad4[r17],r17
ram:0006973c  cmp r0,r17
ram:0006973e  be 0x00069744
ram:00069740  jr 0x00069856
ram:00069744  LAB_ram_00069744: mov r28,r16
ram:00069746  mov r27,r15
ram:00069748  mov r15,r14
ram:0006974a  add r16,r14
ram:0006974c  addi -0x400,r14,r0
ram:00069750  ble 0x00069756
ram:00069752  jr 0x00069856
ram:00069756  LAB_ram_00069756: mov 0x1,r29
ram:00069758  LAB_ram_00069758: mov r29,r13
ram:0006975a  mov r13,r6
ram:0006975c  mov 0x6,r7
ram:0006975e  jarl 0x00069e8e,lp
ram:00069762  add 0x1,r29
ram:00069764  zxh r29
ram:00069766  mov r29,r12
ram:00069768  addi -0x20,r12,r0
ram:0006976c  bnc 0x00069758
ram:0006976e  mov 0x1,r6
ram:00069770  jarl 0x0006b23c,lp
ram:00069774  mov 0x0,r29
ram:00069776  br 0x00069846
ram:00069778  LAB_ram_00069778: mov r28,r11
ram:0006977a  mov r29,r10
ram:0006977c  mov r10,r17
ram:0006977e  add r11,r17
ram:00069780  addi -0x20,r17,r0
ram:00069784  bge 0x000697cc
ram:00069786  mov r28,r16
ram:00069788  mov r29,r15
ram:0006978a  mov r15,r14
ram:0006978c  add r16,r14
ram:0006978e  mov r14,r13
ram:00069790  zxh r13
ram:00069792  mov r13,r12
ram:00069794  mov r12,r6
ram:00069796  mov r29,r11
ram:00069798  add r26,r11
ram:0006979a  ld.bu 0x0[r11],r10
ram:0006979e  mov r10,r7
ram:000697a0  jarl 0x00069e2a,lp
ram:000697a4  mov r28,r17
ram:000697a6  mov r29,r16
ram:000697a8  mov r16,r10
ram:000697aa  add r17,r10
ram:000697ac  mov r10,r15
ram:000697ae  sar 0x1f,r15
ram:000697b0  mov r15,r14
ram:000697b2  shr 0x1b,r14
ram:000697b4  mov r10,r13
ram:000697b6  add r14,r13
ram:000697b8  mov r13,r12
ram:000697ba  sar 0x5,r12
ram:000697bc  mov r12,r11
ram:000697be  zxh r11
ram:000697c0  mov r11,r10
ram:000697c2  mov r10,r6
ram:000697c4  mov 0x1,r7
ram:000697c6  jarl 0x00069e8e,lp
ram:000697ca  br 0x00069842
ram:000697cc  LAB_ram_000697cc: mov r28,r17
ram:000697ce  mov r29,r16
ram:000697d0  mov r16,r10
ram:000697d2  add r17,r10
ram:000697d4  mov r10,r15
ram:000697d6  sar 0x1f,r15
ram:000697d8  andi 0x1f,r15,r14
ram:000697dc  mov r10,r13
ram:000697de  add r14,r13
ram:000697e0  movea -0x20,r0,r11
ram:000697e4  mov r13,r12
ram:000697e6  and r11,r12
ram:000697e8  sub r12,r10
ram:000697ea  addi -0x1f,r10,r0
ram:000697ee  be 0x00069842
ram:000697f0  mov r28,r17
ram:000697f2  mov r29,r16
ram:000697f4  mov r16,r10
ram:000697f6  add r17,r10
ram:000697f8  mov r10,r15
ram:000697fa  sar 0x1f,r15
ram:000697fc  andi 0x1f,r15,r14
ram:00069800  mov r10,r13
ram:00069802  add r14,r13
ram:00069804  movea -0x20,r0,r11
ram:00069808  mov r13,r12
ram:0006980a  and r11,r12
ram:0006980c  sub r12,r10
ram:0006980e  addi -0x1e,r10,r0
ram:00069812  be 0x00069842
ram:00069814  mov r28,r17
ram:00069816  mov r29,r16
ram:00069818  mov r16,r15
ram:0006981a  add r17,r15
ram:0006981c  mov r15,r14
ram:0006981e  zxh r14
ram:00069820  mov r14,r13
ram:00069822  mov r13,r6
ram:00069824  mov r28,r12
ram:00069826  mov r29,r11
ram:00069828  mov r11,r10
ram:0006982a  add r12,r10
ram:0006982c  addi 0x1,r10,r17
ram:00069830  mov r17,r16
ram:00069832  zxh r16
ram:00069834  mov r16,r15
ram:00069836  mov r15,r7
ram:00069838  mov r29,r14
ram:0006983a  add r26,r14
ram:0006983c  mov r14,r8
ram:0006983e  jarl 0x000698d2,lp
ram:00069842  LAB_ram_00069842: add 0x1,r29
ram:00069844  zxh r29
ram:00069846  LAB_ram_00069846: mov r29,r13
ram:00069848  mov r27,r12
ram:0006984a  cmp r12,r13
ram:0006984c  bc 0x00069778
ram:0006984e  mov 0x0,r6
ram:00069850  jarl 0x0006a1b0,lp
ram:00069854  mov 0x1,r11
ram:00069856  LAB_ram_00069856: zxb r11
ram:00069858  mov r11,r10
ram:0006985a  ld.w 0x10[sp],lp
ram:0006985e  ld.w 0x0[sp],r29
ram:00069862  ld.w 0x4[sp],r28
ram:00069866  ld.w 0x8[sp],r27
ram:0006986a  ld.w 0xc[sp],r26
ram:0006986e  addi 0x14,sp,sp
ram:00069872  jmp [lp]
*/
