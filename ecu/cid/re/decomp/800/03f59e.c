// did_45_eeprom_96 @ ram:0003f59e  (160 bytes)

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
ram:0003f59e  add -0x10,sp
ram:0003f5a0  st.w lp,0xc[sp]
ram:0003f5a4  st.w r28,0x8[sp]
ram:0003f5a8  st.w r29,0x4[sp]
ram:0003f5ac  mov r7,r29
ram:0003f5ae  zxb r9
ram:0003f5b0  mov 0x0,r28
ram:0003f5b2  mov r9,r17
ram:0003f5b4  cmp r0,r17
ram:0003f5b6  be 0x0003f5ee
ram:0003f5b8  ld.bu 0x0[r29],r16
ram:0003f5bc  st.b r16,0x2[sp]
ram:0003f5c0  movea 0x2,sp,r14
ram:0003f5c4  addi 0x1,r14,r15
ram:0003f5c8  addi 0x1,r29,r13
ram:0003f5cc  ld.bu 0x0[r13],r12
ram:0003f5d0  st.b r12,0x0[r15]
ram:0003f5d4  movea 0x96,r0,r6
ram:0003f5d8  movea 0x2,sp,r7
ram:0003f5dc  mov 0x2,r8
ram:0003f5de  jarl 0x00069156,lp
ram:0003f5e2  mov r10,r11
ram:0003f5e4  cmp r0,r11
ram:0003f5e6  bne 0x0003f624
ram:0003f5e8  movea 0x22,r0,r28
ram:0003f5ec  br 0x0003f624
ram:0003f5ee  LAB_ram_0003f5ee: movea 0x96,r0,r6
ram:0003f5f2  movea 0x2,sp,r7
ram:0003f5f6  mov 0x2,r8
ram:0003f5f8  jarl 0x00069348,lp
ram:0003f5fc  mov r10,r11
ram:0003f5fe  cmp r0,r11
ram:0003f600  bne 0x0003f608
ram:0003f602  movea 0x22,r0,r28
ram:0003f606  br 0x0003f624
ram:0003f608  LAB_ram_0003f608: ld.bu 0x2[sp],r11
ram:0003f60c  st.b r11,0x0[r29]
ram:0003f610  addi 0x1,r29,r10
ram:0003f614  movea 0x2,sp,r16
ram:0003f618  addi 0x1,r16,r17
ram:0003f61c  ld.bu 0x0[r17],r15
ram:0003f620  st.b r15,0x0[r10]
ram:0003f624  LAB_ram_0003f624: mov r28,r14
ram:0003f626  mov r14,r11
ram:0003f628  zxb r11
ram:0003f62a  mov r11,r10
ram:0003f62c  ld.w 0xc[sp],lp
ram:0003f630  ld.w 0x4[sp],r29
ram:0003f634  ld.w 0x8[sp],r28
ram:0003f638  addi 0x10,sp,sp
ram:0003f63c  jmp [lp]
*/
