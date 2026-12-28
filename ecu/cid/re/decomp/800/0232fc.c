// adc_calibrated @ ram:000232fc  (192 bytes)

/* (channel) filtered value x 800 / (800 + EEPROM 2E8, 2E9, 2EE, 2EF for channels 0, 1, 3, 4) */

undefined2 adc_calibrated(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cStack_9;
  
  if (param_1 == 0) {
    eeprom_read(0x2e8,&cStack_9,1);
  }
  else if (param_1 == 1) {
    eeprom_read(0x2e9,&cStack_9,1);
  }
  else if (param_1 == 3) {
    eeprom_read(0x2ee,&cStack_9,1);
  }
  else if (param_1 == 4) {
    eeprom_read(0x2ef,&cStack_9,1);
  }
  else {
    cStack_9 = '\0';
  }
  uVar2 = adc_filtered(param_1);
  uVar2 = uint_to_float(uVar2);
  uVar2 = float_mul(uVar2,0x44480000);
  uVar3 = int_to_float(cStack_9 + 800);
  uVar2 = float_div(uVar2,uVar3);
  uVar2 = float_add(uVar2,0x3f000000);
  uVar1 = float_to_uint(uVar2);
  return uVar1;
}


/* ---- disassembly ----
ram:000232fc  add -0xc,sp
ram:000232fe  st.w lp,0x8[sp]
ram:00023302  st.w r29,0x4[sp]
ram:00023306  mov r6,r29
ram:00023308  mov r29,r10
ram:0002330a  cmp 0x1,r10
ram:0002330c  bc 0x0002331a
ram:0002330e  be 0x0002332a
ram:00023310  cmp 0x3,r10
ram:00023312  be 0x0002333a
ram:00023314  cmp 0x4,r10
ram:00023316  be 0x0002334a
ram:00023318  br 0x0002335a
ram:0002331a  LAB_ram_0002331a: movea 0x2e8,r0,r6
ram:0002331e  movea 0x3,sp,r7
ram:00023322  mov 0x1,r8
ram:00023324  jarl 0x00069348,lp
ram:00023328  br 0x0002335e
ram:0002332a  LAB_ram_0002332a: movea 0x2e9,r0,r6
ram:0002332e  movea 0x3,sp,r7
ram:00023332  mov 0x1,r8
ram:00023334  jarl 0x00069348,lp
ram:00023338  br 0x0002335e
ram:0002333a  LAB_ram_0002333a: movea 0x2ee,r0,r6
ram:0002333e  movea 0x3,sp,r7
ram:00023342  mov 0x1,r8
ram:00023344  jarl 0x00069348,lp
ram:00023348  br 0x0002335e
ram:0002334a  LAB_ram_0002334a: movea 0x2ef,r0,r6
ram:0002334e  movea 0x3,sp,r7
ram:00023352  mov 0x1,r8
ram:00023354  jarl 0x00069348,lp
ram:00023358  br 0x0002335e
ram:0002335a  LAB_ram_0002335a: st.b r0,0x3[sp]
ram:0002335e  LAB_ram_0002335e: mov r29,r6
ram:00023360  jarl 0x000233bc,lp
ram:00023364  mov r10,r11
ram:00023366  mov r11,r6
ram:00023368  jarl 0x000b9220,lp
ram:0002336c  mov r10,r11
ram:0002336e  movhi 0x4448,r0,r12
ram:00023372  mov r12,r7
ram:00023374  mov r11,r6
ram:00023376  jarl 0x000b9dee,lp
ram:0002337a  mov r10,r29
ram:0002337c  ld.b 0x3[sp],r11
ram:00023380  addi 0x320,r11,r11
ram:00023384  mov r11,r6
ram:00023386  jarl 0x000b9224,lp
ram:0002338a  mov r10,r11
ram:0002338c  mov r11,r7
ram:0002338e  mov r29,r6
ram:00023390  jarl 0x000b9c94,lp
ram:00023394  mov r10,r11
ram:00023396  movhi 0x3f00,r0,r12
ram:0002339a  mov r12,r7
ram:0002339c  mov r11,r6
ram:0002339e  jarl 0x000b9ed8,lp
ram:000233a2  mov r10,r6
ram:000233a4  jarl 0x000b943e,lp
ram:000233a8  mov r10,r11
ram:000233aa  zxh r11
ram:000233ac  zxh r11
ram:000233ae  mov r11,r10
ram:000233b0  ld.w 0x8[sp],lp
ram:000233b4  ld.w 0x4[sp],r29
ram:000233b8  add 0xc,sp
ram:000233ba  jmp [lp]
*/
