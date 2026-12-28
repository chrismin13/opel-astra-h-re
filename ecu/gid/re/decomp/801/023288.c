// FUN_ram_00023288 @ ram:00023288  (236 bytes)

undefined2 FUN_ram_00023288(uint param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cStack_9;
  
  if (param_1 < 4) {
    if (param_1 == 0) {
      eeprom_read(0x2e8,&cStack_9,1);
      goto LAB_ram_00023316;
    }
    if (param_1 == 1) {
      eeprom_read(0x2e9,&cStack_9,1);
      goto LAB_ram_00023316;
    }
    if (param_1 == 3) {
      eeprom_read(0x2ea,&cStack_9,1);
      goto LAB_ram_00023316;
    }
  }
  else {
    if (param_1 < 5) {
      eeprom_read(0x2eb,&cStack_9,1);
      goto LAB_ram_00023316;
    }
    if (param_1 == 5) {
      eeprom_read(0x2ec,&cStack_9,1);
      goto LAB_ram_00023316;
    }
    if (param_1 == 6) {
      eeprom_read(0x2ed,&cStack_9,1);
      goto LAB_ram_00023316;
    }
  }
  cStack_9 = '\0';
LAB_ram_00023316:
  uVar2 = FUN_ram_00023374(param_1);
  uVar2 = FUN_ram_000bf890(uVar2);
  uVar2 = FUN_ram_000c045e(uVar2,0x44480000);
  uVar3 = FUN_ram_000bf894(cStack_9 + 800);
  uVar2 = FUN_ram_000c0304(uVar2,uVar3);
  uVar2 = FUN_ram_000c0548(uVar2,0x3f000000);
  uVar1 = FUN_ram_000bfaae(uVar2);
  return uVar1;
}


/* ---- disassembly ----
ram:00023288  add -0xc,sp
ram:0002328a  st.w lp,0x8[sp]
ram:0002328e  st.w r29,0x4[sp]
ram:00023292  mov r6,r29
ram:00023294  mov r29,r10
ram:00023296  cmp 0x4,r10
ram:00023298  bnc 0x000232a6
ram:0002329a  cmp 0x1,r10
ram:0002329c  bc 0x000232b2
ram:0002329e  be 0x000232c2
ram:000232a0  cmp 0x3,r10
ram:000232a2  be 0x000232d2
ram:000232a4  br 0x00023312
ram:000232a6  LAB_ram_000232a6: cmp 0x5,r10
ram:000232a8  bc 0x000232e2
ram:000232aa  be 0x000232f2
ram:000232ac  cmp 0x6,r10
ram:000232ae  be 0x00023302
ram:000232b0  br 0x00023312
ram:000232b2  LAB_ram_000232b2: movea 0x2e8,r0,r6
ram:000232b6  movea 0x3,sp,r7
ram:000232ba  mov 0x1,r8
ram:000232bc  jarl 0x0006aab0,lp
ram:000232c0  br 0x00023316
ram:000232c2  LAB_ram_000232c2: movea 0x2e9,r0,r6
ram:000232c6  movea 0x3,sp,r7
ram:000232ca  mov 0x1,r8
ram:000232cc  jarl 0x0006aab0,lp
ram:000232d0  br 0x00023316
ram:000232d2  LAB_ram_000232d2: movea 0x2ea,r0,r6
ram:000232d6  movea 0x3,sp,r7
ram:000232da  mov 0x1,r8
ram:000232dc  jarl 0x0006aab0,lp
ram:000232e0  br 0x00023316
ram:000232e2  LAB_ram_000232e2: movea 0x2eb,r0,r6
ram:000232e6  movea 0x3,sp,r7
ram:000232ea  mov 0x1,r8
ram:000232ec  jarl 0x0006aab0,lp
ram:000232f0  br 0x00023316
ram:000232f2  LAB_ram_000232f2: movea 0x2ec,r0,r6
ram:000232f6  movea 0x3,sp,r7
ram:000232fa  mov 0x1,r8
ram:000232fc  jarl 0x0006aab0,lp
ram:00023300  br 0x00023316
ram:00023302  LAB_ram_00023302: movea 0x2ed,r0,r6
ram:00023306  movea 0x3,sp,r7
ram:0002330a  mov 0x1,r8
ram:0002330c  jarl 0x0006aab0,lp
ram:00023310  br 0x00023316
ram:00023312  LAB_ram_00023312: st.b r0,0x3[sp]
ram:00023316  LAB_ram_00023316: mov r29,r6
ram:00023318  jarl 0x00023374,lp
ram:0002331c  mov r10,r11
ram:0002331e  mov r11,r6
ram:00023320  jarl 0x000bf890,lp
ram:00023324  mov r10,r11
ram:00023326  movhi 0x4448,r0,r12
ram:0002332a  mov r12,r7
ram:0002332c  mov r11,r6
ram:0002332e  jarl 0x000c045e,lp
ram:00023332  mov r10,r29
ram:00023334  ld.b 0x3[sp],r11
ram:00023338  addi 0x320,r11,r11
ram:0002333c  mov r11,r6
ram:0002333e  jarl 0x000bf894,lp
ram:00023342  mov r10,r11
ram:00023344  mov r11,r7
ram:00023346  mov r29,r6
ram:00023348  jarl 0x000c0304,lp
ram:0002334c  mov r10,r11
ram:0002334e  movhi 0x3f00,r0,r12
ram:00023352  mov r12,r7
ram:00023354  mov r11,r6
ram:00023356  jarl 0x000c0548,lp
ram:0002335a  mov r10,r6
ram:0002335c  jarl 0x000bfaae,lp
ram:00023360  mov r10,r11
ram:00023362  zxh r11
ram:00023364  zxh r11
ram:00023366  mov r11,r10
ram:00023368  ld.w 0x8[sp],lp
ram:0002336c  ld.w 0x4[sp],r29
ram:00023370  add 0xc,sp
ram:00023372  jmp [lp]
*/
