// CCcMessage_PressureText @ ram:00084962  (122 bytes)

/* %d.%d, or -.- / --.- without a value */

undefined1 CCcMessage_PressureText(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 auStack_10 [8];
  
  if (*(char *)(param_2 + 8) == '\0') {
    if (*(int *)(param_2 + 4) == 0) {
      sprintf(auStack_10,&PTR_DAT_ram_002d2e2d_ram_000d3634);
    }
    else {
      sprintf(auStack_10,&DAT_ram_000d3640);
    }
  }
  else {
    sprintf(auStack_10,"%d.%d",*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3));
  }
  uVar1 = ascii_to_ucs2(param_1,auStack_10);
  return uVar1;
}


/* ---- disassembly ----
ram:00084962  add -0x10,sp
ram:00084964  st.w lp,0xc[sp]
ram:00084968  st.w r29,0x8[sp]
ram:0008496c  mov r6,r29
ram:0008496e  mov r7,r10
ram:00084970  ld.bu 0x8[r10],r17
ram:00084974  cmp r0,r17
ram:00084976  be 0x00084994
ram:00084978  movea 0x0,sp,r6
ram:0008497c  ld.bu 0x2[r10],r16
ram:00084980  mov r16,r8
ram:00084982  ld.bu 0x3[r10],r15
ram:00084986  mov r15,r9
ram:00084988  mov 0xd3638,r7
ram:0008498e  jarl 0x000b7532,lp
ram:00084992  br 0x000849ba
ram:00084994  LAB_ram_00084994: ld.w 0x4[r10],r14
ram:00084998  cmp r0,r14
ram:0008499a  bne 0x000849ac
ram:0008499c  movea 0x0,sp,r6
ram:000849a0  mov 0xd3634,r7
ram:000849a6  jarl 0x000b7532,lp
ram:000849aa  br 0x000849ba
ram:000849ac  LAB_ram_000849ac: movea 0x0,sp,r6
ram:000849b0  mov 0xd3640,r7
ram:000849b6  jarl 0x000b7532,lp
ram:000849ba  LAB_ram_000849ba: mov r29,r6
ram:000849bc  movea 0x0,sp,r7
ram:000849c0  jarl 0x00038436,lp
ram:000849c4  mov r10,r11
ram:000849c6  mov r11,r13
ram:000849c8  mov r13,r11
ram:000849ca  zxb r11
ram:000849cc  mov r11,r10
ram:000849ce  ld.w 0xc[sp],lp
ram:000849d2  ld.w 0x8[sp],r29
ram:000849d6  addi 0x10,sp,sp
ram:000849da  jmp [lp]
*/
