// did_45_eeprom_96 @ ram:0003f61a  (160 bytes)

/* DID 45: EEPROM 0x96-0x97 */

undefined4 did_45_eeprom_96(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_e;
  undefined1 local_d;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x96,&uStack_e,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      *param_2 = uStack_e;
      param_2[1] = local_d;
    }
  }
  else {
    uStack_e = *param_2;
    local_d = param_2[1];
    iVar1 = eeprom_write_check(0x96,&uStack_e,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f61a  add -0x10,sp
ram:0003f61c  st.w lp,0xc[sp]
ram:0003f620  st.w r28,0x8[sp]
ram:0003f624  st.w r29,0x4[sp]
ram:0003f628  mov r7,r29
ram:0003f62a  zxb r9
ram:0003f62c  mov 0x0,r28
ram:0003f62e  mov r9,r17
ram:0003f630  cmp r0,r17
ram:0003f632  be 0x0003f66a
ram:0003f634  ld.bu 0x0[r29],r16
ram:0003f638  st.b r16,0x2[sp]
ram:0003f63c  movea 0x2,sp,r14
ram:0003f640  addi 0x1,r14,r15
ram:0003f644  addi 0x1,r29,r13
ram:0003f648  ld.bu 0x0[r13],r12
ram:0003f64c  st.b r12,0x0[r15]
ram:0003f650  movea 0x96,r0,r6
ram:0003f654  movea 0x2,sp,r7
ram:0003f658  mov 0x2,r8
ram:0003f65a  jarl 0x0006925e,lp
ram:0003f65e  mov r10,r11
ram:0003f660  cmp r0,r11
ram:0003f662  bne 0x0003f6a0
ram:0003f664  movea 0x22,r0,r28
ram:0003f668  br 0x0003f6a0
ram:0003f66a  LAB_ram_0003f66a: movea 0x96,r0,r6
ram:0003f66e  movea 0x2,sp,r7
ram:0003f672  mov 0x2,r8
ram:0003f674  jarl 0x000694b0,lp
ram:0003f678  mov r10,r11
ram:0003f67a  cmp r0,r11
ram:0003f67c  bne 0x0003f684
ram:0003f67e  movea 0x22,r0,r28
ram:0003f682  br 0x0003f6a0
ram:0003f684  LAB_ram_0003f684: ld.bu 0x2[sp],r11
ram:0003f688  st.b r11,0x0[r29]
ram:0003f68c  addi 0x1,r29,r10
ram:0003f690  movea 0x2,sp,r16
ram:0003f694  addi 0x1,r16,r17
ram:0003f698  ld.bu 0x0[r17],r15
ram:0003f69c  st.b r15,0x0[r10]
ram:0003f6a0  LAB_ram_0003f6a0: mov r28,r14
ram:0003f6a2  mov r14,r11
ram:0003f6a4  zxb r11
ram:0003f6a6  mov r11,r10
ram:0003f6a8  ld.w 0xc[sp],lp
ram:0003f6ac  ld.w 0x4[sp],r29
ram:0003f6b0  ld.w 0x8[sp],r28
ram:0003f6b4  addi 0x10,sp,sp
ram:0003f6b8  jmp [lp]
*/
