// CFuCC_WheelText @ ram:0008989e  (174 bytes)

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
      sprintf(auStack_18,&PTR_DAT_ram_002d2e2d_ram_000d52fc);
    }
    else {
      sprintf(auStack_18,&DAT_ram_000d5308);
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
ram:0008989e  addi -0x18,sp,sp
ram:000898a2  st.w lp,0x14[sp]
ram:000898a6  st.w r27,0x10[sp]
ram:000898aa  st.w r28,0xc[sp]
ram:000898ae  st.w r29,0x8[sp]
ram:000898b2  mov r7,r29
ram:000898b4  mov r8,r28
ram:000898b6  mov r9,r27
ram:000898b8  jarl 0x0009d9c2,lp
ram:000898bc  mov r10,r6
ram:000898be  jarl 0x0009da96,lp
ram:000898c2  mov r28,r16
ram:000898c4  mul 0xc,r16,r0
ram:000898c8  mov r16,r17
ram:000898ca  mov r17,r15
ram:000898cc  add r29,r15
ram:000898ce  ld.bu 0x8[r15],r14
ram:000898d2  cmp r0,r14
ram:000898d4  be 0x0008990a
ram:000898d6  movea 0x0,sp,r6
ram:000898da  mov r28,r12
ram:000898dc  mul 0xc,r12,r0
ram:000898e0  mov r12,r13
ram:000898e2  mov r13,r11
ram:000898e4  add r29,r11
ram:000898e6  ld.bu 0x2[r11],r10
ram:000898ea  mov r10,r8
ram:000898ec  mov r28,r16
ram:000898ee  mul 0xc,r16,r0
ram:000898f2  mov r16,r17
ram:000898f4  mov r17,r15
ram:000898f6  add r29,r15
ram:000898f8  ld.bu 0x3[r15],r14
ram:000898fc  mov r14,r9
ram:000898fe  mov 0xd5300,r7
ram:00089904  jarl 0x000b83e2,lp
ram:00089908  br 0x0008992c
ram:0008990a  LAB_ram_0008990a: cmp r0,r10
ram:0008990c  bne 0x0008991e
ram:0008990e  movea 0x0,sp,r6
ram:00089912  mov 0xd52fc,r7
ram:00089918  jarl 0x000b83e2,lp
ram:0008991c  br 0x0008992c
ram:0008991e  LAB_ram_0008991e: movea 0x0,sp,r6
ram:00089922  mov 0xd5308,r7
ram:00089928  jarl 0x000b83e2,lp
ram:0008992c  LAB_ram_0008992c: mov r27,r6
ram:0008992e  movea 0x0,sp,r7
ram:00089932  jarl 0x00038448,lp
ram:00089936  ld.w 0x14[sp],lp
ram:0008993a  ld.w 0x8[sp],r29
ram:0008993e  ld.w 0xc[sp],r28
ram:00089942  ld.w 0x10[sp],r27
ram:00089946  addi 0x18,sp,sp
ram:0008994a  jmp [lp]
*/
