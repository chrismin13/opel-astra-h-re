// adc_calibrated @ ram:0002330e  (192 bytes)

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
ram:0002330e  add -0xc,sp
ram:00023310  st.w lp,0x8[sp]
ram:00023314  st.w r29,0x4[sp]
ram:00023318  mov r6,r29
ram:0002331a  mov r29,r10
ram:0002331c  cmp 0x1,r10
ram:0002331e  bc 0x0002332c
ram:00023320  be 0x0002333c
ram:00023322  cmp 0x3,r10
ram:00023324  be 0x0002334c
ram:00023326  cmp 0x4,r10
ram:00023328  be 0x0002335c
ram:0002332a  br 0x0002336c
ram:0002332c  LAB_ram_0002332c: movea 0x2e8,r0,r6
ram:00023330  movea 0x3,sp,r7
ram:00023334  mov 0x1,r8
ram:00023336  jarl 0x000694b0,lp
ram:0002333a  br 0x00023370
ram:0002333c  LAB_ram_0002333c: movea 0x2e9,r0,r6
ram:00023340  movea 0x3,sp,r7
ram:00023344  mov 0x1,r8
ram:00023346  jarl 0x000694b0,lp
ram:0002334a  br 0x00023370
ram:0002334c  LAB_ram_0002334c: movea 0x2ee,r0,r6
ram:00023350  movea 0x3,sp,r7
ram:00023354  mov 0x1,r8
ram:00023356  jarl 0x000694b0,lp
ram:0002335a  br 0x00023370
ram:0002335c  LAB_ram_0002335c: movea 0x2ef,r0,r6
ram:00023360  movea 0x3,sp,r7
ram:00023364  mov 0x1,r8
ram:00023366  jarl 0x000694b0,lp
ram:0002336a  br 0x00023370
ram:0002336c  LAB_ram_0002336c: st.b r0,0x3[sp]
ram:00023370  LAB_ram_00023370: mov r29,r6
ram:00023372  jarl 0x000233ce,lp
ram:00023376  mov r10,r11
ram:00023378  mov r11,r6
ram:0002337a  jarl 0x000ba0d0,lp
ram:0002337e  mov r10,r11
ram:00023380  movhi 0x4448,r0,r12
ram:00023384  mov r12,r7
ram:00023386  mov r11,r6
ram:00023388  jarl 0x000bac9e,lp
ram:0002338c  mov r10,r29
ram:0002338e  ld.b 0x3[sp],r11
ram:00023392  addi 0x320,r11,r11
ram:00023396  mov r11,r6
ram:00023398  jarl 0x000ba0d4,lp
ram:0002339c  mov r10,r11
ram:0002339e  mov r11,r7
ram:000233a0  mov r29,r6
ram:000233a2  jarl 0x000bab44,lp
ram:000233a6  mov r10,r11
ram:000233a8  movhi 0x3f00,r0,r12
ram:000233ac  mov r12,r7
ram:000233ae  mov r11,r6
ram:000233b0  jarl 0x000bad88,lp
ram:000233b4  mov r10,r6
ram:000233b6  jarl 0x000ba2ee,lp
ram:000233ba  mov r10,r11
ram:000233bc  zxh r11
ram:000233be  zxh r11
ram:000233c0  mov r11,r10
ram:000233c2  ld.w 0x8[sp],lp
ram:000233c6  ld.w 0x4[sp],r29
ram:000233ca  add 0xc,sp
ram:000233cc  jmp [lp]
*/
