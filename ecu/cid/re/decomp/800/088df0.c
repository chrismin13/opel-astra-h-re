// CFuCC_WheelText @ ram:00088df0  (174 bytes)

/* Pressure text for the board computer page Tyres */

void CFuCC_WheelText(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [8];
  
  uVar1 = SettingsDB_Instance();
  iVar2 = SettingsDB_GetUnits(uVar1);
  if (*(char *)(param_3 * 0xc + param_2 + 8) == '\0') {
    if (iVar2 == 0) {
      sprintf(auStack_18,&PTR_DAT_ram_002d2e2d_ram_000d416c);
    }
    else {
      sprintf(auStack_18,&DAT_ram_000d4178);
    }
  }
  else {
    sprintf(auStack_18,"%d.%d",*(undefined1 *)(param_3 * 0xc + param_2 + 2),
            *(undefined1 *)(param_3 * 0xc + param_2 + 3));
  }
  ascii_to_ucs2(param_4,auStack_18);
  return;
}


/* ---- disassembly ----
ram:00088df0  addi -0x18,sp,sp
ram:00088df4  st.w lp,0x14[sp]
ram:00088df8  st.w r27,0x10[sp]
ram:00088dfc  st.w r28,0xc[sp]
ram:00088e00  st.w r29,0x8[sp]
ram:00088e04  mov r7,r29
ram:00088e06  mov r8,r28
ram:00088e08  mov r9,r27
ram:00088e0a  jarl 0x0009cb10,lp
ram:00088e0e  mov r10,r6
ram:00088e10  jarl 0x0009cbe4,lp
ram:00088e14  mov r28,r16
ram:00088e16  mul 0xc,r16,r0
ram:00088e1a  mov r16,r17
ram:00088e1c  mov r17,r15
ram:00088e1e  add r29,r15
ram:00088e20  ld.bu 0x8[r15],r14
ram:00088e24  cmp r0,r14
ram:00088e26  be 0x00088e5c
ram:00088e28  movea 0x0,sp,r6
ram:00088e2c  mov r28,r12
ram:00088e2e  mul 0xc,r12,r0
ram:00088e32  mov r12,r13
ram:00088e34  mov r13,r11
ram:00088e36  add r29,r11
ram:00088e38  ld.bu 0x2[r11],r10
ram:00088e3c  mov r10,r8
ram:00088e3e  mov r28,r16
ram:00088e40  mul 0xc,r16,r0
ram:00088e44  mov r16,r17
ram:00088e46  mov r17,r15
ram:00088e48  add r29,r15
ram:00088e4a  ld.bu 0x3[r15],r14
ram:00088e4e  mov r14,r9
ram:00088e50  mov 0xd4170,r7
ram:00088e56  jarl 0x000b7532,lp
ram:00088e5a  br 0x00088e7e
ram:00088e5c  LAB_ram_00088e5c: cmp r0,r10
ram:00088e5e  bne 0x00088e70
ram:00088e60  movea 0x0,sp,r6
ram:00088e64  mov 0xd416c,r7
ram:00088e6a  jarl 0x000b7532,lp
ram:00088e6e  br 0x00088e7e
ram:00088e70  LAB_ram_00088e70: movea 0x0,sp,r6
ram:00088e74  mov 0xd4178,r7
ram:00088e7a  jarl 0x000b7532,lp
ram:00088e7e  LAB_ram_00088e7e: mov r27,r6
ram:00088e80  movea 0x0,sp,r7
ram:00088e84  jarl 0x00038436,lp
ram:00088e88  ld.w 0x14[sp],lp
ram:00088e8c  ld.w 0x8[sp],r29
ram:00088e90  ld.w 0xc[sp],r28
ram:00088e94  ld.w 0x10[sp],r27
ram:00088e98  addi 0x18,sp,sp
ram:00088e9c  jmp [lp]
*/
