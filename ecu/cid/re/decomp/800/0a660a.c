// rtc_ram_read_all @ ram:000a660a  (424 bytes)

/* In six parts */

void rtc_ram_read_all(uint param_1,uint param_2)

{
  uint uVar1;
  
  param_1 = param_1 & 0xffff;
  uVar1 = (param_2 & 0xffff) / 6 & 0xff;
  os_schedule();
  i2c_read(0xa0,param_1 + 0x16 & 0xff,&rtc_ram_copy + param_1,uVar1);
  os_schedule();
  i2c_read(0xa0,uVar1 + param_1 + 0x16 & 0xff,&rtc_ram_copy + uVar1 + param_1,uVar1);
  os_schedule();
  i2c_read(0xa0,uVar1 * 2 + param_1 + 0x16 & 0xff,&rtc_ram_copy + uVar1 * 2 + param_1,uVar1);
  os_schedule();
  i2c_read(0xa0,uVar1 * 3 + param_1 + 0x16 & 0xff,&rtc_ram_copy + uVar1 * 3 + param_1,uVar1);
  os_schedule();
  i2c_read(0xa0,uVar1 * 4 + param_1 + 0x16 & 0xff,&rtc_ram_copy + uVar1 * 4 + param_1,uVar1);
  os_schedule();
  i2c_read(0xa0,uVar1 * 5 + param_1 + 0x16 & 0xff,&rtc_ram_copy + uVar1 * 5 + param_1,
           (param_2 & 0xffff) + uVar1 * -5 & 0xff);
  os_schedule();
  return;
}


/* ---- disassembly ----
ram:000a660a  add -0x10,sp
ram:000a660c  st.w lp,0xc[sp]
ram:000a6610  st.w r27,0x8[sp]
ram:000a6614  st.w r28,0x4[sp]
ram:000a6618  st.w r29,0x0[sp]
ram:000a661c  mov r6,r28
ram:000a661e  zxh r28
ram:000a6620  mov r7,r27
ram:000a6622  zxh r27
ram:000a6624  mov 0x6,r16
ram:000a6626  mov r27,r17
ram:000a6628  divh r16,r17
ram:000a662a  mov r17,r15
ram:000a662c  zxb r15
ram:000a662e  mov r15,r29
ram:000a6630  jarl 0x00008ac0,lp
ram:000a6634  mov r28,r14
ram:000a6636  addi 0x16,r14,r13
ram:000a663a  mov r13,r12
ram:000a663c  zxb r12
ram:000a663e  mov r12,r11
ram:000a6640  mov r11,r7
ram:000a6642  mov 0x3ffa064,r17
ram:000a6648  mov r28,r10
ram:000a664a  add r17,r10
ram:000a664c  mov r10,r8
ram:000a664e  mov r29,r16
ram:000a6650  mov r16,r9
ram:000a6652  movea 0xa0,r0,r6
ram:000a6656  jarl 0x000a60c8,lp
ram:000a665a  jarl 0x00008ac0,lp
ram:000a665e  mov r28,r15
ram:000a6660  addi 0x16,r15,r14
ram:000a6664  mov r29,r13
ram:000a6666  mov r13,r12
ram:000a6668  add r14,r12
ram:000a666a  mov r12,r11
ram:000a666c  zxb r11
ram:000a666e  mov r11,r10
ram:000a6670  mov r10,r7
ram:000a6672  mov r28,r17
ram:000a6674  mov r29,r16
ram:000a6676  mov r16,r15
ram:000a6678  add r17,r15
ram:000a667a  mov 0x3ffa064,r13
ram:000a6680  mov r15,r14
ram:000a6682  add r13,r14
ram:000a6684  mov r14,r8
ram:000a6686  mov r29,r12
ram:000a6688  mov r12,r9
ram:000a668a  movea 0xa0,r0,r6
ram:000a668e  jarl 0x000a60c8,lp
ram:000a6692  jarl 0x00008ac0,lp
ram:000a6696  mov r28,r11
ram:000a6698  addi 0x16,r11,r10
ram:000a669c  mov r29,r16
ram:000a669e  shl 0x1,r16
ram:000a66a0  mov r16,r17
ram:000a66a2  mov r17,r15
ram:000a66a4  add r10,r15
ram:000a66a6  mov r15,r14
ram:000a66a8  zxb r14
ram:000a66aa  mov r14,r13
ram:000a66ac  mov r13,r7
ram:000a66ae  mov r28,r12
ram:000a66b0  mov r29,r10
ram:000a66b2  shl 0x1,r10
ram:000a66b4  mov r10,r11
ram:000a66b6  mov r11,r17
ram:000a66b8  add r12,r17
ram:000a66ba  mov 0x3ffa064,r15
ram:000a66c0  mov r17,r16
ram:000a66c2  add r15,r16
ram:000a66c4  mov r16,r8
ram:000a66c6  mov r29,r14
ram:000a66c8  mov r14,r9
ram:000a66ca  movea 0xa0,r0,r6
ram:000a66ce  jarl 0x000a60c8,lp
ram:000a66d2  jarl 0x00008ac0,lp
ram:000a66d6  mov r28,r13
ram:000a66d8  addi 0x16,r13,r12
ram:000a66dc  mulhi 0x3,r29,r11
ram:000a66e0  mov r11,r10
ram:000a66e2  add r12,r10
ram:000a66e4  mov r10,r17
ram:000a66e6  zxb r17
ram:000a66e8  mov r17,r16
ram:000a66ea  mov r16,r7
ram:000a66ec  mov r28,r15
ram:000a66ee  mulhi 0x3,r29,r14
ram:000a66f2  mov r14,r13
ram:000a66f4  add r15,r13
ram:000a66f6  mov 0x3ffa064,r11
ram:000a66fc  mov r13,r12
ram:000a66fe  add r11,r12
ram:000a6700  mov r12,r8
ram:000a6702  mov r29,r10
ram:000a6704  mov r10,r9
ram:000a6706  movea 0xa0,r0,r6
ram:000a670a  jarl 0x000a60c8,lp
ram:000a670e  jarl 0x00008ac0,lp
ram:000a6712  mov r28,r17
ram:000a6714  addi 0x16,r17,r16
ram:000a6718  mov r29,r14
ram:000a671a  shl 0x2,r14
ram:000a671c  mov r14,r15
ram:000a671e  mov r15,r13
ram:000a6720  add r16,r13
ram:000a6722  mov r13,r12
ram:000a6724  zxb r12
ram:000a6726  mov r12,r11
ram:000a6728  mov r11,r7
ram:000a672a  mov r28,r10
ram:000a672c  mov r29,r16
ram:000a672e  shl 0x2,r16
ram:000a6730  mov r16,r17
ram:000a6732  mov r17,r15
ram:000a6734  add r10,r15
ram:000a6736  mov 0x3ffa064,r13
ram:000a673c  mov r15,r14
ram:000a673e  add r13,r14
ram:000a6740  mov r14,r8
ram:000a6742  mov r29,r12
ram:000a6744  mov r12,r9
ram:000a6746  movea 0xa0,r0,r6
ram:000a674a  jarl 0x000a60c8,lp
ram:000a674e  jarl 0x00008ac0,lp
ram:000a6752  mov r28,r11
ram:000a6754  addi 0x16,r11,r10
ram:000a6758  mulhi 0x5,r29,r17
ram:000a675c  mov r17,r16
ram:000a675e  add r10,r16
ram:000a6760  mov r16,r15
ram:000a6762  zxb r15
ram:000a6764  mov r15,r14
ram:000a6766  mov r14,r7
ram:000a6768  mov r28,r13
ram:000a676a  mulhi 0x5,r29,r12
ram:000a676e  mov r12,r11
ram:000a6770  add r13,r11
ram:000a6772  mov 0x3ffa064,r17
ram:000a6778  mov r11,r10
ram:000a677a  add r17,r10
ram:000a677c  mov r10,r8
ram:000a677e  mov r27,r16
ram:000a6780  mulhi 0x5,r29,r15
ram:000a6784  mov r16,r14
ram:000a6786  sub r15,r14
ram:000a6788  mov r14,r13
ram:000a678a  zxb r13
ram:000a678c  mov r13,r12
ram:000a678e  mov r12,r9
ram:000a6790  movea 0xa0,r0,r6
ram:000a6794  jarl 0x000a60c8,lp
ram:000a6798  jarl 0x00008ac0,lp
ram:000a679c  ld.w 0xc[sp],lp
ram:000a67a0  ld.w 0x0[sp],r29
ram:000a67a4  ld.w 0x4[sp],r28
ram:000a67a8  ld.w 0x8[sp],r27
ram:000a67ac  addi 0x10,sp,sp
ram:000a67b0  jmp [lp]
*/
