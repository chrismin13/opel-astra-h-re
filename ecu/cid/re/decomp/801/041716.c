// diag2_did_72_hardware_version @ ram:00041716  (184 bytes)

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
ram:00041716  add -0x10,sp
ram:00041718  st.w lp,0xc[sp]
ram:0004171c  st.w r28,0x8[sp]
ram:00041720  st.w r29,0x4[sp]
ram:00041724  mov r7,r29
ram:00041726  zxb r9
ram:00041728  mov 0x0,r28
ram:0004172a  mov r9,r17
ram:0004172c  cmp r0,r17
ram:0004172e  be 0x00041736
ram:00041730  movea 0x31,r0,r28
ram:00041734  br 0x000417b4
ram:00041736  LAB_ram_00041736: movea 0x114,r0,r6
ram:0004173a  movea 0x2,sp,r7
ram:0004173e  mov 0x2,r8
ram:00041740  jarl 0x000694b0,lp
ram:00041744  cmp r0,r10
ram:00041746  bne 0x0004174c
ram:00041748  movea 0x22,r0,r28
ram:0004174c  LAB_ram_0004174c: ld.bu 0x2[sp],r16
ram:00041750  st.b r16,0x0[r29]
ram:00041754  addi 0x1,r29,r15
ram:00041758  movea 0x2,sp,r13
ram:0004175c  addi 0x1,r13,r14
ram:00041760  ld.bu 0x0[r14],r12
ram:00041764  st.b r12,0x0[r15]
ram:00041768  addi 0x2,r29,r11
ram:0004176c  movea 0x2e,r0,r10
ram:00041770  st.b r10,0x0[r11]
ram:00041774  jarl 0x000a3e2e,lp
ram:00041778  mov r10,r11
ram:0004177a  mov r11,r9
ram:0004177c  addi 0x3,r29,r17
ram:00041780  mov 0xa,r15
ram:00041782  mov r9,r14
ram:00041784  divh r15,r14
ram:00041786  mov r14,r16
ram:00041788  mov 0xa,r12
ram:0004178a  mov r16,r11
ram:0004178c  divh r12,r11,r13
ram:00041790  addi 0x30,r13,r10
ram:00041794  mov r10,r16
ram:00041796  zxb r16
ram:00041798  st.b r16,0x0[r17]
ram:0004179c  addi 0x4,r29,r15
ram:000417a0  mov 0xa,r13
ram:000417a2  mov r9,r12
ram:000417a4  divh r13,r12,r14
ram:000417a8  addi 0x30,r14,r11
ram:000417ac  mov r11,r10
ram:000417ae  zxb r10
ram:000417b0  st.b r10,0x0[r15]
ram:000417b4  LAB_ram_000417b4: mov r28,r17
ram:000417b6  mov r17,r11
ram:000417b8  zxb r11
ram:000417ba  mov r11,r10
ram:000417bc  ld.w 0xc[sp],lp
ram:000417c0  ld.w 0x4[sp],r29
ram:000417c4  ld.w 0x8[sp],r28
ram:000417c8  addi 0x10,sp,sp
ram:000417cc  jmp [lp]
*/
