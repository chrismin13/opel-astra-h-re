// diag2_did_72_hardware_version @ ram:0004163c  (184 bytes)

/* Same as 04030C */

undefined4
diag2_did_72_hardware_version
          (undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uStack_e;
  undefined1 local_d;
  
  uVar3 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x114,&uStack_e,2);
    if (iVar1 == 0) {
      uVar3 = 0x22;
    }
    *param_2 = uStack_e;
    param_2[1] = local_d;
    param_2[2] = 0x2e;
    uVar2 = board_version();
    param_2[3] = (char)((uVar2 / 10) % 10) + '0';
    param_2[4] = (char)((int)uVar2 % 10) + '0';
  }
  else {
    uVar3 = 0x31;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0004163c  add -0x10,sp
ram:0004163e  st.w lp,0xc[sp]
ram:00041642  st.w r28,0x8[sp]
ram:00041646  st.w r29,0x4[sp]
ram:0004164a  mov r7,r29
ram:0004164c  zxb r9
ram:0004164e  mov 0x0,r28
ram:00041650  mov r9,r17
ram:00041652  cmp r0,r17
ram:00041654  be 0x0004165c
ram:00041656  movea 0x31,r0,r28
ram:0004165a  br 0x000416da
ram:0004165c  LAB_ram_0004165c: movea 0x114,r0,r6
ram:00041660  movea 0x2,sp,r7
ram:00041664  mov 0x2,r8
ram:00041666  jarl 0x00069348,lp
ram:0004166a  cmp r0,r10
ram:0004166c  bne 0x00041672
ram:0004166e  movea 0x22,r0,r28
ram:00041672  LAB_ram_00041672: ld.bu 0x2[sp],r16
ram:00041676  st.b r16,0x0[r29]
ram:0004167a  addi 0x1,r29,r15
ram:0004167e  movea 0x2,sp,r13
ram:00041682  addi 0x1,r13,r14
ram:00041686  ld.bu 0x0[r14],r12
ram:0004168a  st.b r12,0x0[r15]
ram:0004168e  addi 0x2,r29,r11
ram:00041692  movea 0x2e,r0,r10
ram:00041696  st.b r10,0x0[r11]
ram:0004169a  jarl 0x000a2f7c,lp
ram:0004169e  mov r10,r11
ram:000416a0  mov r11,r9
ram:000416a2  addi 0x3,r29,r17
ram:000416a6  mov 0xa,r15
ram:000416a8  mov r9,r14
ram:000416aa  divh r15,r14
ram:000416ac  mov r14,r16
ram:000416ae  mov 0xa,r12
ram:000416b0  mov r16,r11
ram:000416b2  divh r12,r11,r13
ram:000416b6  addi 0x30,r13,r10
ram:000416ba  mov r10,r16
ram:000416bc  zxb r16
ram:000416be  st.b r16,0x0[r17]
ram:000416c2  addi 0x4,r29,r15
ram:000416c6  mov 0xa,r13
ram:000416c8  mov r9,r12
ram:000416ca  divh r13,r12,r14
ram:000416ce  addi 0x30,r14,r11
ram:000416d2  mov r11,r10
ram:000416d4  zxb r10
ram:000416d6  st.b r10,0x0[r15]
ram:000416da  LAB_ram_000416da: mov r28,r17
ram:000416dc  mov r17,r11
ram:000416de  zxb r11
ram:000416e0  mov r11,r10
ram:000416e2  ld.w 0xc[sp],lp
ram:000416e6  ld.w 0x4[sp],r29
ram:000416ea  ld.w 0x8[sp],r28
ram:000416ee  addi 0x10,sp,sp
ram:000416f2  jmp [lp]
*/
