// FUN_ram_00023276 @ ram:00023276  (236 bytes)

undefined2 FUN_ram_00023276(uint param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cStack_9;
  
  if (param_1 < 4) {
    if (param_1 == 0) {
      eeprom_read(0x2e8,&cStack_9,1);
      goto LAB_ram_00023304;
    }
    if (param_1 == 1) {
      eeprom_read(0x2e9,&cStack_9,1);
      goto LAB_ram_00023304;
    }
    if (param_1 == 3) {
      eeprom_read(0x2ea,&cStack_9,1);
      goto LAB_ram_00023304;
    }
  }
  else {
    if (param_1 < 5) {
      eeprom_read(0x2eb,&cStack_9,1);
      goto LAB_ram_00023304;
    }
    if (param_1 == 5) {
      eeprom_read(0x2ec,&cStack_9,1);
      goto LAB_ram_00023304;
    }
    if (param_1 == 6) {
      eeprom_read(0x2ed,&cStack_9,1);
      goto LAB_ram_00023304;
    }
  }
  cStack_9 = '\0';
LAB_ram_00023304:
  uVar2 = FUN_ram_00023362(param_1);
  uVar2 = FUN_ram_000be9d0(uVar2);
  uVar2 = FUN_ram_000bf59e(uVar2,0x44480000);
  uVar3 = FUN_ram_000be9d4(cStack_9 + 800);
  uVar2 = FUN_ram_000bf444(uVar2,uVar3);
  uVar2 = FUN_ram_000bf688(uVar2,0x3f000000);
  uVar1 = FUN_ram_000bebee(uVar2);
  return uVar1;
}


/* ---- disassembly ----
ram:00023276  add -0xc,sp
ram:00023278  st.w lp,0x8[sp]
ram:0002327c  st.w r29,0x4[sp]
ram:00023280  mov r6,r29
ram:00023282  mov r29,r10
ram:00023284  cmp 0x4,r10
ram:00023286  bnc 0x00023294
ram:00023288  cmp 0x1,r10
ram:0002328a  bc 0x000232a0
ram:0002328c  be 0x000232b0
ram:0002328e  cmp 0x3,r10
ram:00023290  be 0x000232c0
ram:00023292  br 0x00023300
ram:00023294  LAB_ram_00023294: cmp 0x5,r10
ram:00023296  bc 0x000232d0
ram:00023298  be 0x000232e0
ram:0002329a  cmp 0x6,r10
ram:0002329c  be 0x000232f0
ram:0002329e  br 0x00023300
ram:000232a0  LAB_ram_000232a0: movea 0x2e8,r0,r6
ram:000232a4  movea 0x3,sp,r7
ram:000232a8  mov 0x1,r8
ram:000232aa  jarl 0x0006aa30,lp
ram:000232ae  br 0x00023304
ram:000232b0  LAB_ram_000232b0: movea 0x2e9,r0,r6
ram:000232b4  movea 0x3,sp,r7
ram:000232b8  mov 0x1,r8
ram:000232ba  jarl 0x0006aa30,lp
ram:000232be  br 0x00023304
ram:000232c0  LAB_ram_000232c0: movea 0x2ea,r0,r6
ram:000232c4  movea 0x3,sp,r7
ram:000232c8  mov 0x1,r8
ram:000232ca  jarl 0x0006aa30,lp
ram:000232ce  br 0x00023304
ram:000232d0  LAB_ram_000232d0: movea 0x2eb,r0,r6
ram:000232d4  movea 0x3,sp,r7
ram:000232d8  mov 0x1,r8
ram:000232da  jarl 0x0006aa30,lp
ram:000232de  br 0x00023304
ram:000232e0  LAB_ram_000232e0: movea 0x2ec,r0,r6
ram:000232e4  movea 0x3,sp,r7
ram:000232e8  mov 0x1,r8
ram:000232ea  jarl 0x0006aa30,lp
ram:000232ee  br 0x00023304
ram:000232f0  LAB_ram_000232f0: movea 0x2ed,r0,r6
ram:000232f4  movea 0x3,sp,r7
ram:000232f8  mov 0x1,r8
ram:000232fa  jarl 0x0006aa30,lp
ram:000232fe  br 0x00023304
ram:00023300  LAB_ram_00023300: st.b r0,0x3[sp]
ram:00023304  LAB_ram_00023304: mov r29,r6
ram:00023306  jarl 0x00023362,lp
ram:0002330a  mov r10,r11
ram:0002330c  mov r11,r6
ram:0002330e  jarl 0x000be9d0,lp
ram:00023312  mov r10,r11
ram:00023314  movhi 0x4448,r0,r12
ram:00023318  mov r12,r7
ram:0002331a  mov r11,r6
ram:0002331c  jarl 0x000bf59e,lp
ram:00023320  mov r10,r29
ram:00023322  ld.b 0x3[sp],r11
ram:00023326  addi 0x320,r11,r11
ram:0002332a  mov r11,r6
ram:0002332c  jarl 0x000be9d4,lp
ram:00023330  mov r10,r11
ram:00023332  mov r11,r7
ram:00023334  mov r29,r6
ram:00023336  jarl 0x000bf444,lp
ram:0002333a  mov r10,r11
ram:0002333c  movhi 0x3f00,r0,r12
ram:00023340  mov r12,r7
ram:00023342  mov r11,r6
ram:00023344  jarl 0x000bf688,lp
ram:00023348  mov r10,r6
ram:0002334a  jarl 0x000bebee,lp
ram:0002334e  mov r10,r11
ram:00023350  zxh r11
ram:00023352  zxh r11
ram:00023354  mov r11,r10
ram:00023356  ld.w 0x8[sp],lp
ram:0002335a  ld.w 0x4[sp],r29
ram:0002335e  add 0xc,sp
ram:00023360  jmp [lp]
*/
