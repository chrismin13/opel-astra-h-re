// FUN_ram_000424d0 @ ram:000424d0  (150 bytes)

undefined4 FUN_ram_000424d0(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x8e,param_2,4);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else if (param_1 == '\0') {
    iVar1 = FUN_ram_0006a91c(0x8e,2);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      uVar2 = 0x78;
    }
  }
  else {
    iVar1 = FUN_ram_0006a87a(0x8e,param_2,4);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      FUN_ram_0003a638(0xeb,0,0);
      uVar2 = 0x78;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000424d0  add -0x8,sp
ram:000424d2  st.w lp,0x4[sp]
ram:000424d6  st.w r29,0x0[sp]
ram:000424da  zxb r6
ram:000424dc  mov r7,r10
ram:000424de  zxb r9
ram:000424e0  mov 0x0,r29
ram:000424e2  mov r9,r17
ram:000424e4  cmp r0,r17
ram:000424e6  be 0x0004253c
ram:000424e8  mov r6,r16
ram:000424ea  cmp r0,r16
ram:000424ec  be 0x00042518
ram:000424ee  mov r10,r7
ram:000424f0  movea 0x8e,r0,r6
ram:000424f4  mov 0x4,r8
ram:000424f6  jarl 0x0006a87a,lp
ram:000424fa  mov r10,r11
ram:000424fc  cmp r0,r11
ram:000424fe  be 0x00042512
ram:00042500  movea 0xeb,r0,r6
ram:00042504  mov 0x0,r7
ram:00042506  mov 0x0,r8
ram:00042508  jarl 0x0003a638,lp
ram:0004250c  movea 0x78,r0,r29
ram:00042510  br 0x00042552
ram:00042512  LAB_ram_00042512: movea 0x22,r0,r29
ram:00042516  br 0x00042552
ram:00042518  LAB_ram_00042518: movea 0x8e,r0,r6
ram:0004251c  mov 0x2,r7
ram:0004251e  jarl 0x0006a91c,lp
ram:00042522  mov r10,r11
ram:00042524  cmp 0x1,r11
ram:00042526  bne 0x0004252c
ram:00042528  mov 0x0,r29
ram:0004252a  br 0x00042552
ram:0004252c  LAB_ram_0004252c: cmp r0,r11
ram:0004252e  bne 0x00042536
ram:00042530  movea 0x22,r0,r29
ram:00042534  br 0x00042552
ram:00042536  LAB_ram_00042536: movea 0x78,r0,r29
ram:0004253a  br 0x00042552
ram:0004253c  LAB_ram_0004253c: mov r10,r7
ram:0004253e  movea 0x8e,r0,r6
ram:00042542  mov 0x4,r8
ram:00042544  jarl 0x0006aa30,lp
ram:00042548  mov r10,r11
ram:0004254a  cmp r0,r11
ram:0004254c  bne 0x00042552
ram:0004254e  movea 0x22,r0,r29
ram:00042552  LAB_ram_00042552: mov r29,r15
ram:00042554  mov r15,r11
ram:00042556  zxb r11
ram:00042558  mov r11,r10
ram:0004255a  ld.w 0x4[sp],lp
ram:0004255e  ld.w 0x0[sp],r29
ram:00042562  add 0x8,sp
ram:00042564  jmp [lp]
*/
