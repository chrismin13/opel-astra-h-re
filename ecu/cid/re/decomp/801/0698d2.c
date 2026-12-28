// eeprom_put @ ram:000698d2  (576 bytes)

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
ram:000698d2  addi -0x18,sp,sp
ram:000698d6  st.w lp,0x14[sp]
ram:000698da  st.w r25,0x10[sp]
ram:000698de  st.w r26,0xc[sp]
ram:000698e2  st.w r27,0x8[sp]
ram:000698e6  st.w r28,0x4[sp]
ram:000698ea  st.w r29,0x0[sp]
ram:000698ee  zxh r6
ram:000698f0  mov r7,r26
ram:000698f2  zxh r26
ram:000698f4  mov r8,r27
ram:000698f6  mov 0x0,r28
ram:000698f8  mov r6,r17
ram:000698fa  andi 0x1f,r6,r16
ram:000698fe  mov r16,r15
ram:00069900  mov r17,r14
ram:00069902  sub r15,r14
ram:00069904  mov r14,r13
ram:00069906  zxh r13
ram:00069908  mov r13,r9
ram:0006990a  mov r26,r12
ram:0006990c  addi -0x1,r12,r12
ram:00069910  mov r26,r11
ram:00069912  addi 0x1f,r11,r10
ram:00069916  mov r12,r17
ram:00069918  sar 0x1f,r17
ram:0006991a  andi 0x1f,r17,r16
ram:0006991e  mov r12,r15
ram:00069920  add r16,r15
ram:00069922  movea -0x20,r0,r13
ram:00069926  mov r15,r14
ram:00069928  and r13,r14
ram:0006992a  sub r14,r12
ram:0006992c  mov r10,r11
ram:0006992e  sub r12,r11
ram:00069930  mov r11,r17
ram:00069932  zxh r17
ram:00069934  mov r17,r25
ram:00069936  mov r9,r29
ram:00069938  br 0x00069974
ram:0006993a  LAB_ram_0006993a: andi 0x1,r29,r16
ram:0006993e  mov r16,r15
ram:00069940  cmp r0,r15
ram:00069942  be 0x0006995a
ram:00069944  mov 0x3ffa174,r13
ram:0006994a  mov r29,r14
ram:0006994c  add r13,r14
ram:0006994e  ld.bu 0x0[r14],r12
ram:00069952  mov r12,r11
ram:00069954  add r11,r28
ram:00069956  zxh r28
ram:00069958  br 0x00069970
ram:0006995a  LAB_ram_0006995a: mov 0x3ffa174,r17
ram:00069960  mov r29,r10
ram:00069962  add r17,r10
ram:00069964  ld.bu 0x0[r10],r16
ram:00069968  mov r16,r15
ram:0006996a  shl 0x8,r15
ram:0006996c  add r15,r28
ram:0006996e  zxh r28
ram:00069970  LAB_ram_00069970: add 0x1,r29
ram:00069972  zxh r29
ram:00069974  LAB_ram_00069974: mov r29,r14
ram:00069976  mov r6,r13
ram:00069978  cmp r13,r14
ram:0006997a  bc 0x0006993a
ram:0006997c  mov r6,r29
ram:0006997e  br 0x00069a44
ram:00069980  LAB_ram_00069980: andi 0x1f,r29,r12
ram:00069984  mov r12,r11
ram:00069986  addi -0x1e,r11,r0
ram:0006998a  bne 0x000699a4
ram:0006998c  mov r29,r10
ram:0006998e  mov r10,r6
ram:00069990  mov r28,r17
ram:00069992  andi 0xff,r17,r16
ram:00069996  mov r16,r15
ram:00069998  zxb r15
ram:0006999a  mov r15,r14
ram:0006999c  mov r14,r7
ram:0006999e  jarl 0x00069e2a,lp
ram:000699a2  br 0x00069a40
ram:000699a4  LAB_ram_000699a4: andi 0x1f,r29,r13
ram:000699a8  mov r13,r12
ram:000699aa  addi -0x1f,r12,r0
ram:000699ae  bne 0x000699e2
ram:000699b0  mov r29,r11
ram:000699b2  mov r11,r6
ram:000699b4  mov r28,r10
ram:000699b6  mov r10,r17
ram:000699b8  sar 0x8,r17
ram:000699ba  andi 0xff,r17,r16
ram:000699be  mov r16,r15
ram:000699c0  zxb r15
ram:000699c2  mov r15,r14
ram:000699c4  mov r14,r7
ram:000699c6  jarl 0x00069e2a,lp
ram:000699ca  mov r29,r13
ram:000699cc  shr 0x5,r13
ram:000699ce  mov r13,r12
ram:000699d0  mov r12,r11
ram:000699d2  zxh r11
ram:000699d4  mov r11,r10
ram:000699d6  mov r10,r6
ram:000699d8  mov 0x1,r7
ram:000699da  jarl 0x00069e8e,lp
ram:000699de  mov 0x0,r28
ram:000699e0  br 0x00069a40
ram:000699e2  LAB_ram_000699e2: andi 0x1,r29,r17
ram:000699e6  mov r17,r16
ram:000699e8  cmp r0,r16
ram:000699ea  be 0x00069a16
ram:000699ec  mov r29,r15
ram:000699ee  mov r15,r6
ram:000699f0  add 0x1,r27
ram:000699f2  addi -0x1,r27,r14
ram:000699f6  ld.bu 0x0[r14],r13
ram:000699fa  mov r13,r7
ram:000699fc  jarl 0x00069e2a,lp
ram:00069a00  mov 0x3ffa174,r11
ram:00069a06  mov r29,r12
ram:00069a08  add r11,r12
ram:00069a0a  ld.bu 0x0[r12],r10
ram:00069a0e  mov r10,r17
ram:00069a10  add r17,r28
ram:00069a12  zxh r28
ram:00069a14  br 0x00069a40
ram:00069a16  LAB_ram_00069a16: mov r29,r16
ram:00069a18  mov r16,r6
ram:00069a1a  add 0x1,r27
ram:00069a1c  addi -0x1,r27,r15
ram:00069a20  ld.bu 0x0[r15],r14
ram:00069a24  mov r14,r7
ram:00069a26  jarl 0x00069e2a,lp
ram:00069a2a  mov 0x3ffa174,r12
ram:00069a30  mov r29,r13
ram:00069a32  add r12,r13
ram:00069a34  ld.bu 0x0[r13],r11
ram:00069a38  mov r11,r10
ram:00069a3a  shl 0x8,r10
ram:00069a3c  add r10,r28
ram:00069a3e  zxh r28
ram:00069a40  LAB_ram_00069a40: add 0x1,r29
ram:00069a42  zxh r29
ram:00069a44  LAB_ram_00069a44: mov r29,r17
ram:00069a46  mov r26,r16
ram:00069a48  cmp r16,r17
ram:00069a4a  bc 0x00069980
ram:00069a4c  mov r26,r29
ram:00069a4e  br 0x00069aec
ram:00069a50  LAB_ram_00069a50: andi 0x1f,r29,r15
ram:00069a54  mov r15,r14
ram:00069a56  addi -0x1e,r14,r0
ram:00069a5a  bne 0x00069a74
ram:00069a5c  mov r29,r13
ram:00069a5e  mov r13,r6
ram:00069a60  mov r28,r12
ram:00069a62  andi 0xff,r12,r11
ram:00069a66  mov r11,r10
ram:00069a68  zxb r10
ram:00069a6a  mov r10,r17
ram:00069a6c  mov r17,r7
ram:00069a6e  jarl 0x00069e2a,lp
ram:00069a72  br 0x00069ae8
ram:00069a74  LAB_ram_00069a74: andi 0x1f,r29,r16
ram:00069a78  mov r16,r15
ram:00069a7a  addi -0x1f,r15,r0
ram:00069a7e  bne 0x00069ab2
ram:00069a80  mov r29,r14
ram:00069a82  mov r14,r6
ram:00069a84  mov r28,r13
ram:00069a86  mov r13,r12
ram:00069a88  sar 0x8,r12
ram:00069a8a  andi 0xff,r12,r11
ram:00069a8e  mov r11,r10
ram:00069a90  zxb r10
ram:00069a92  mov r10,r17
ram:00069a94  mov r17,r7
ram:00069a96  jarl 0x00069e2a,lp
ram:00069a9a  mov r29,r16
ram:00069a9c  shr 0x5,r16
ram:00069a9e  mov r16,r15
ram:00069aa0  mov r15,r14
ram:00069aa2  zxh r14
ram:00069aa4  mov r14,r13
ram:00069aa6  mov r13,r6
ram:00069aa8  mov 0x1,r7
ram:00069aaa  jarl 0x00069e8e,lp
ram:00069aae  mov 0x0,r28
ram:00069ab0  br 0x00069ae8
ram:00069ab2  LAB_ram_00069ab2: andi 0x1,r29,r12
ram:00069ab6  mov r12,r11
ram:00069ab8  cmp r0,r11
ram:00069aba  be 0x00069ad2
ram:00069abc  mov 0x3ffa174,r17
ram:00069ac2  mov r29,r10
ram:00069ac4  add r17,r10
ram:00069ac6  ld.bu 0x0[r10],r16
ram:00069aca  mov r16,r15
ram:00069acc  add r15,r28
ram:00069ace  zxh r28
ram:00069ad0  br 0x00069ae8
ram:00069ad2  LAB_ram_00069ad2: mov 0x3ffa174,r13
ram:00069ad8  mov r29,r14
ram:00069ada  add r13,r14
ram:00069adc  ld.bu 0x0[r14],r12
ram:00069ae0  mov r12,r11
ram:00069ae2  shl 0x8,r11
ram:00069ae4  add r11,r28
ram:00069ae6  zxh r28
ram:00069ae8  LAB_ram_00069ae8: add 0x1,r29
ram:00069aea  zxh r29
ram:00069aec  LAB_ram_00069aec: mov r29,r10
ram:00069aee  mov r25,r17
ram:00069af0  cmp r17,r10
ram:00069af2  bc 0x00069a50
ram:00069af4  ld.w 0x14[sp],lp
ram:00069af8  ld.w 0x0[sp],r29
ram:00069afc  ld.w 0x4[sp],r28
ram:00069b00  ld.w 0x8[sp],r27
ram:00069b04  ld.w 0xc[sp],r26
ram:00069b08  ld.w 0x10[sp],r25
ram:00069b0c  addi 0x18,sp,sp
ram:00069b10  jmp [lp]
*/
