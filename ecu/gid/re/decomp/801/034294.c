// FUN_ram_00034294 @ ram:00034294  (186 bytes)

void FUN_ram_00034294(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char cStack_d;
  int iStack_c;
  
  rtc_ram_read(0x5b,&iStack_c,4);
  iVar1 = FUN_ram_000a82ec();
  uVar3 = (uint)(iVar1 - iStack_c) / 0x3c >> 2;
  rtc_ram_read(0x5f,&cStack_d,1);
  if (cStack_d == '\x01') {
    uVar3 = 0;
  }
  if (uVar3 < 0x100) {
    DAT_ram_0104587b = (undefined1)uVar3;
    DAT_ram_01045893 = DAT_ram_0104587b;
    uVar2 = FUN_ram_000089ea();
    FUN_ram_0003a7de(0xd3,10000,uVar2);
    FUN_ram_0002ea64(DAT_ram_01003f80,8);
    iVar1 = FUN_ram_000a82ec();
    log_printf("Engine Off Time updated. Actual time = %d seconds",iVar1 - iStack_c);
  }
  else {
    DAT_ram_01045893 = 0xff;
    DAT_ram_0104587b = 0xff;
  }
  return;
}


/* ---- disassembly ----
ram:00034294  add -0x10,sp
ram:00034296  st.w lp,0xc[sp]
ram:0003429a  st.w r29,0x8[sp]
ram:0003429e  movea 0x4,sp,r7
ram:000342a2  movea 0x5b,r0,r6
ram:000342a6  mov 0x4,r8
ram:000342a8  jarl 0x000a922a,lp
ram:000342ac  jarl 0x000a82ec,lp
ram:000342b0  ld.w 0x4[sp],r11
ram:000342b4  sub r11,r10
ram:000342b6  movea 0x3c,r0,r11
ram:000342ba  divu r11,r10,r0
ram:000342be  mov r10,r29
ram:000342c0  shr 0x2,r29
ram:000342c2  movea 0x5f,r0,r6
ram:000342c6  movea 0x3,sp,r7
ram:000342ca  mov 0x1,r8
ram:000342cc  jarl 0x000a922a,lp
ram:000342d0  ld.bu 0x3[sp],r17
ram:000342d4  cmp 0x1,r17
ram:000342d6  bne 0x000342da
ram:000342d8  mov 0x0,r29
ram:000342da  LAB_ram_000342da: addi -0x100,r29,r0
ram:000342de  bc 0x00034328
ram:000342e0  movhi 0x104,r0,r1
ram:000342e4  st.b r29,0x5893[r1]
ram:000342e8  movhi 0x104,r0,r1
ram:000342ec  st.b r29,0x587b[r1]
ram:000342f0  jarl 0x000089ea,lp
ram:000342f4  mov r10,r8
ram:000342f6  movea 0xd3,r0,r6
ram:000342fa  movea 0x2710,r0,r7
ram:000342fe  jarl 0x0003a7de,lp
ram:00034302  movhi 0x100,r0,r6
ram:00034306  ld.w 0x3f80[r6],r6
ram:0003430a  mov 0x8,r7
ram:0003430c  jarl 0x0002ea64,lp
ram:00034310  jarl 0x000a82ec,lp
ram:00034314  ld.w 0x4[sp],r11
ram:00034318  sub r11,r10
ram:0003431a  mov r10,r7
ram:0003431c  mov 0xc6590,r6
ram:00034322  jarl 0x0002eac0,lp
ram:00034326  br 0x00034340
ram:00034328  LAB_ram_00034328: movea 0xff,r0,r16
ram:0003432c  movhi 0x104,r0,r1
ram:00034330  st.b r16,0x5893[r1]
ram:00034334  movea 0xff,r0,r15
ram:00034338  movhi 0x104,r0,r1
ram:0003433c  st.b r15,0x587b[r1]
ram:00034340  LAB_ram_00034340: ld.w 0xc[sp],lp
ram:00034344  ld.w 0x8[sp],r29
ram:00034348  addi 0x10,sp,sp
ram:0003434c  jmp [lp]
*/
