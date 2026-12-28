// eeprom_put @ ram:0006976a  (576 bytes)

/* Writes into the RAM copy and renews the checksums */

void eeprom_put(uint param_1,uint param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = param_1 & 0xffff;
  param_2 = param_2 & 0xffff;
  uVar6 = 0;
  iVar3 = param_2 - 1;
  iVar2 = param_2 + 0x1f;
  uVar4 = uVar1 - (param_1 & 0x1f);
  while (uVar7 = uVar4 & 0xffff, uVar7 < uVar1) {
    if ((uVar4 & 1) == 0) {
      uVar4 = (uint)(byte)(&eeprom_copy)[uVar7] << 8;
    }
    else {
      uVar4 = (uint)(byte)(&eeprom_copy)[uVar7];
    }
    uVar6 = uVar6 + uVar4 & 0xffff;
    uVar4 = uVar7 + 1;
  }
  for (; uVar1 < param_2; uVar1 = uVar1 + 1 & 0xffff) {
    puVar5 = param_3;
    if ((uVar1 & 0x1f) == 0x1e) {
      eeprom_copy_set(uVar1,uVar6 & 0xff);
    }
    else if ((uVar1 & 0x1f) == 0x1f) {
      eeprom_copy_set(uVar1,(int)uVar6 >> 8);
      eeprom_page_set_flag(uVar1 >> 5,1);
      uVar6 = 0;
    }
    else if ((uVar1 & 1) == 0) {
      puVar5 = param_3 + 1;
      eeprom_copy_set(uVar1,*param_3);
      uVar6 = uVar6 + (uint)(byte)(&eeprom_copy)[uVar1] * 0x100 & 0xffff;
    }
    else {
      puVar5 = param_3 + 1;
      eeprom_copy_set(uVar1,*param_3);
      uVar6 = uVar6 + (byte)(&eeprom_copy)[uVar1] & 0xffff;
    }
    param_3 = puVar5;
  }
  for (; param_2 < (iVar2 - (iVar3 - (iVar3 + (iVar3 >> 0x1f & 0x1fU) & 0xffffffe0)) & 0xffff);
      param_2 = param_2 + 1 & 0xffff) {
    if ((param_2 & 0x1f) == 0x1e) {
      eeprom_copy_set(param_2,uVar6 & 0xff);
    }
    else if ((param_2 & 0x1f) == 0x1f) {
      eeprom_copy_set(param_2,(int)uVar6 >> 8);
      eeprom_page_set_flag(param_2 >> 5,1);
      uVar6 = 0;
    }
    else if ((param_2 & 1) == 0) {
      uVar6 = uVar6 + (uint)(byte)(&eeprom_copy)[param_2] * 0x100 & 0xffff;
    }
    else {
      uVar6 = uVar6 + (byte)(&eeprom_copy)[param_2] & 0xffff;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006976a  addi -0x18,sp,sp
ram:0006976e  st.w lp,0x14[sp]
ram:00069772  st.w r25,0x10[sp]
ram:00069776  st.w r26,0xc[sp]
ram:0006977a  st.w r27,0x8[sp]
ram:0006977e  st.w r28,0x4[sp]
ram:00069782  st.w r29,0x0[sp]
ram:00069786  zxh r6
ram:00069788  mov r7,r26
ram:0006978a  zxh r26
ram:0006978c  mov r8,r27
ram:0006978e  mov 0x0,r28
ram:00069790  mov r6,r17
ram:00069792  andi 0x1f,r6,r16
ram:00069796  mov r16,r15
ram:00069798  mov r17,r14
ram:0006979a  sub r15,r14
ram:0006979c  mov r14,r13
ram:0006979e  zxh r13
ram:000697a0  mov r13,r9
ram:000697a2  mov r26,r12
ram:000697a4  addi -0x1,r12,r12
ram:000697a8  mov r26,r11
ram:000697aa  addi 0x1f,r11,r10
ram:000697ae  mov r12,r17
ram:000697b0  sar 0x1f,r17
ram:000697b2  andi 0x1f,r17,r16
ram:000697b6  mov r12,r15
ram:000697b8  add r16,r15
ram:000697ba  movea -0x20,r0,r13
ram:000697be  mov r15,r14
ram:000697c0  and r13,r14
ram:000697c2  sub r14,r12
ram:000697c4  mov r10,r11
ram:000697c6  sub r12,r11
ram:000697c8  mov r11,r17
ram:000697ca  zxh r17
ram:000697cc  mov r17,r25
ram:000697ce  mov r9,r29
ram:000697d0  br 0x0006980c
ram:000697d2  LAB_ram_000697d2: andi 0x1,r29,r16
ram:000697d6  mov r16,r15
ram:000697d8  cmp r0,r15
ram:000697da  be 0x000697f2
ram:000697dc  mov 0x3ffa174,r13
ram:000697e2  mov r29,r14
ram:000697e4  add r13,r14
ram:000697e6  ld.bu 0x0[r14],r12
ram:000697ea  mov r12,r11
ram:000697ec  add r11,r28
ram:000697ee  zxh r28
ram:000697f0  br 0x00069808
ram:000697f2  LAB_ram_000697f2: mov 0x3ffa174,r17
ram:000697f8  mov r29,r10
ram:000697fa  add r17,r10
ram:000697fc  ld.bu 0x0[r10],r16
ram:00069800  mov r16,r15
ram:00069802  shl 0x8,r15
ram:00069804  add r15,r28
ram:00069806  zxh r28
ram:00069808  LAB_ram_00069808: add 0x1,r29
ram:0006980a  zxh r29
ram:0006980c  LAB_ram_0006980c: mov r29,r14
ram:0006980e  mov r6,r13
ram:00069810  cmp r13,r14
ram:00069812  bc 0x000697d2
ram:00069814  mov r6,r29
ram:00069816  br 0x000698dc
ram:00069818  LAB_ram_00069818: andi 0x1f,r29,r12
ram:0006981c  mov r12,r11
ram:0006981e  addi -0x1e,r11,r0
ram:00069822  bne 0x0006983c
ram:00069824  mov r29,r10
ram:00069826  mov r10,r6
ram:00069828  mov r28,r17
ram:0006982a  andi 0xff,r17,r16
ram:0006982e  mov r16,r15
ram:00069830  zxb r15
ram:00069832  mov r15,r14
ram:00069834  mov r14,r7
ram:00069836  jarl 0x00069cc2,lp
ram:0006983a  br 0x000698d8
ram:0006983c  LAB_ram_0006983c: andi 0x1f,r29,r13
ram:00069840  mov r13,r12
ram:00069842  addi -0x1f,r12,r0
ram:00069846  bne 0x0006987a
ram:00069848  mov r29,r11
ram:0006984a  mov r11,r6
ram:0006984c  mov r28,r10
ram:0006984e  mov r10,r17
ram:00069850  sar 0x8,r17
ram:00069852  andi 0xff,r17,r16
ram:00069856  mov r16,r15
ram:00069858  zxb r15
ram:0006985a  mov r15,r14
ram:0006985c  mov r14,r7
ram:0006985e  jarl 0x00069cc2,lp
ram:00069862  mov r29,r13
ram:00069864  shr 0x5,r13
ram:00069866  mov r13,r12
ram:00069868  mov r12,r11
ram:0006986a  zxh r11
ram:0006986c  mov r11,r10
ram:0006986e  mov r10,r6
ram:00069870  mov 0x1,r7
ram:00069872  jarl 0x00069d26,lp
ram:00069876  mov 0x0,r28
ram:00069878  br 0x000698d8
ram:0006987a  LAB_ram_0006987a: andi 0x1,r29,r17
ram:0006987e  mov r17,r16
ram:00069880  cmp r0,r16
ram:00069882  be 0x000698ae
ram:00069884  mov r29,r15
ram:00069886  mov r15,r6
ram:00069888  add 0x1,r27
ram:0006988a  addi -0x1,r27,r14
ram:0006988e  ld.bu 0x0[r14],r13
ram:00069892  mov r13,r7
ram:00069894  jarl 0x00069cc2,lp
ram:00069898  mov 0x3ffa174,r11
ram:0006989e  mov r29,r12
ram:000698a0  add r11,r12
ram:000698a2  ld.bu 0x0[r12],r10
ram:000698a6  mov r10,r17
ram:000698a8  add r17,r28
ram:000698aa  zxh r28
ram:000698ac  br 0x000698d8
ram:000698ae  LAB_ram_000698ae: mov r29,r16
ram:000698b0  mov r16,r6
ram:000698b2  add 0x1,r27
ram:000698b4  addi -0x1,r27,r15
ram:000698b8  ld.bu 0x0[r15],r14
ram:000698bc  mov r14,r7
ram:000698be  jarl 0x00069cc2,lp
ram:000698c2  mov 0x3ffa174,r12
ram:000698c8  mov r29,r13
ram:000698ca  add r12,r13
ram:000698cc  ld.bu 0x0[r13],r11
ram:000698d0  mov r11,r10
ram:000698d2  shl 0x8,r10
ram:000698d4  add r10,r28
ram:000698d6  zxh r28
ram:000698d8  LAB_ram_000698d8: add 0x1,r29
ram:000698da  zxh r29
ram:000698dc  LAB_ram_000698dc: mov r29,r17
ram:000698de  mov r26,r16
ram:000698e0  cmp r16,r17
ram:000698e2  bc 0x00069818
ram:000698e4  mov r26,r29
ram:000698e6  br 0x00069984
ram:000698e8  LAB_ram_000698e8: andi 0x1f,r29,r15
ram:000698ec  mov r15,r14
ram:000698ee  addi -0x1e,r14,r0
ram:000698f2  bne 0x0006990c
ram:000698f4  mov r29,r13
ram:000698f6  mov r13,r6
ram:000698f8  mov r28,r12
ram:000698fa  andi 0xff,r12,r11
ram:000698fe  mov r11,r10
ram:00069900  zxb r10
ram:00069902  mov r10,r17
ram:00069904  mov r17,r7
ram:00069906  jarl 0x00069cc2,lp
ram:0006990a  br 0x00069980
ram:0006990c  LAB_ram_0006990c: andi 0x1f,r29,r16
ram:00069910  mov r16,r15
ram:00069912  addi -0x1f,r15,r0
ram:00069916  bne 0x0006994a
ram:00069918  mov r29,r14
ram:0006991a  mov r14,r6
ram:0006991c  mov r28,r13
ram:0006991e  mov r13,r12
ram:00069920  sar 0x8,r12
ram:00069922  andi 0xff,r12,r11
ram:00069926  mov r11,r10
ram:00069928  zxb r10
ram:0006992a  mov r10,r17
ram:0006992c  mov r17,r7
ram:0006992e  jarl 0x00069cc2,lp
ram:00069932  mov r29,r16
ram:00069934  shr 0x5,r16
ram:00069936  mov r16,r15
ram:00069938  mov r15,r14
ram:0006993a  zxh r14
ram:0006993c  mov r14,r13
ram:0006993e  mov r13,r6
ram:00069940  mov 0x1,r7
ram:00069942  jarl 0x00069d26,lp
ram:00069946  mov 0x0,r28
ram:00069948  br 0x00069980
ram:0006994a  LAB_ram_0006994a: andi 0x1,r29,r12
ram:0006994e  mov r12,r11
ram:00069950  cmp r0,r11
ram:00069952  be 0x0006996a
ram:00069954  mov 0x3ffa174,r17
ram:0006995a  mov r29,r10
ram:0006995c  add r17,r10
ram:0006995e  ld.bu 0x0[r10],r16
ram:00069962  mov r16,r15
ram:00069964  add r15,r28
ram:00069966  zxh r28
ram:00069968  br 0x00069980
ram:0006996a  LAB_ram_0006996a: mov 0x3ffa174,r13
ram:00069970  mov r29,r14
ram:00069972  add r13,r14
ram:00069974  ld.bu 0x0[r14],r12
ram:00069978  mov r12,r11
ram:0006997a  shl 0x8,r11
ram:0006997c  add r11,r28
ram:0006997e  zxh r28
ram:00069980  LAB_ram_00069980: add 0x1,r29
ram:00069982  zxh r29
ram:00069984  LAB_ram_00069984: mov r29,r10
ram:00069986  mov r25,r17
ram:00069988  cmp r17,r10
ram:0006998a  bc 0x000698e8
ram:0006998c  ld.w 0x14[sp],lp
ram:00069990  ld.w 0x0[sp],r29
ram:00069994  ld.w 0x4[sp],r28
ram:00069998  ld.w 0x8[sp],r27
ram:0006999c  ld.w 0xc[sp],r26
ram:000699a0  ld.w 0x10[sp],r25
ram:000699a4  addi 0x18,sp,sp
ram:000699a8  jmp [lp]
*/
