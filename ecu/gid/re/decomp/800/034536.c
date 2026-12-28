// FUN_ram_00034536 @ ram:00034536  (186 bytes)

void FUN_ram_00034536(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char cStack_d;
  int iStack_c;
  
  rtc_ram_read(0x5b,&iStack_c,4);
  iVar1 = FUN_ram_000a7474();
  uVar3 = (uint)(iVar1 - iStack_c) / 0x3c >> 2;
  rtc_ram_read(0x5f,&cStack_d,1);
  if (cStack_d == '\x01') {
    uVar3 = 0;
  }
  if (uVar3 < 0x100) {
    DAT_ram_01044f53 = (undefined1)uVar3;
    DAT_ram_01044f6b = DAT_ram_01044f53;
    uVar2 = FUN_ram_000089ea();
    FUN_ram_0003aa74(0xd3,10000,uVar2);
    FUN_ram_0002ed06(DAT_ram_01003f7c,8);
    iVar1 = FUN_ram_000a7474();
    log_printf("Engine Off Time updated. Actual time = %d seconds",iVar1 - iStack_c);
  }
  else {
    DAT_ram_01044f6b = 0xff;
    DAT_ram_01044f53 = 0xff;
  }
  return;
}


/* ---- disassembly ----
ram:00034536  add -0x10,sp
ram:00034538  st.w lp,0xc[sp]
ram:0003453c  st.w r29,0x8[sp]
ram:00034540  movea 0x4,sp,r7
ram:00034544  movea 0x5b,r0,r6
ram:00034548  mov 0x4,r8
ram:0003454a  jarl 0x000a83b2,lp
ram:0003454e  jarl 0x000a7474,lp
ram:00034552  ld.w 0x4[sp],r11
ram:00034556  sub r11,r10
ram:00034558  movea 0x3c,r0,r11
ram:0003455c  divu r11,r10,r0
ram:00034560  mov r10,r29
ram:00034562  shr 0x2,r29
ram:00034564  movea 0x5f,r0,r6
ram:00034568  movea 0x3,sp,r7
ram:0003456c  mov 0x1,r8
ram:0003456e  jarl 0x000a83b2,lp
ram:00034572  ld.bu 0x3[sp],r17
ram:00034576  cmp 0x1,r17
ram:00034578  bne 0x0003457c
ram:0003457a  mov 0x0,r29
ram:0003457c  LAB_ram_0003457c: addi -0x100,r29,r0
ram:00034580  bc 0x000345ca
ram:00034582  movhi 0x104,r0,r1
ram:00034586  st.b r29,0x4f6b[r1]
ram:0003458a  movhi 0x104,r0,r1
ram:0003458e  st.b r29,0x4f53[r1]
ram:00034592  jarl 0x000089ea,lp
ram:00034596  mov r10,r8
ram:00034598  movea 0xd3,r0,r6
ram:0003459c  movea 0x2710,r0,r7
ram:000345a0  jarl 0x0003aa74,lp
ram:000345a4  movhi 0x100,r0,r6
ram:000345a8  ld.w 0x3f7c[r6],r6
ram:000345ac  mov 0x8,r7
ram:000345ae  jarl 0x0002ed06,lp
ram:000345b2  jarl 0x000a7474,lp
ram:000345b6  ld.w 0x4[sp],r11
ram:000345ba  sub r11,r10
ram:000345bc  mov r10,r7
ram:000345be  mov 0xc5738,r6
ram:000345c4  jarl 0x0002ed62,lp
ram:000345c8  br 0x000345e2
ram:000345ca  LAB_ram_000345ca: movea 0xff,r0,r16
ram:000345ce  movhi 0x104,r0,r1
ram:000345d2  st.b r16,0x4f6b[r1]
ram:000345d6  movea 0xff,r0,r15
ram:000345da  movhi 0x104,r0,r1
ram:000345de  st.b r15,0x4f53[r1]
ram:000345e2  LAB_ram_000345e2: ld.w 0xc[sp],lp
ram:000345e6  ld.w 0x8[sp],r29
ram:000345ea  addi 0x10,sp,sp
ram:000345ee  jmp [lp]
*/
