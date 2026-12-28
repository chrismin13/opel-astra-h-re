// CTestPageHeater_Line1 @ ram:0007b5b8  (506 bytes)

/* HW: hardware index letters (EEPROM 0x114), board code, date dd.mm.yyyy (EEPROM 0x116, BCD) */

void CTestPageHeater_Line1(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_5f [2];
  undefined1 local_5d;
  byte bStack_5c;
  byte local_5b;
  byte local_5a;
  byte local_59;
  char cStack_58;
  char local_57;
  undefined1 local_56;
  char local_55;
  char local_54;
  undefined1 local_53;
  char local_52;
  char local_51;
  char local_50;
  char local_4f;
  undefined1 local_4e;
  undefined1 auStack_4c [64];
  
  eeprom_read(0x114,auStack_5f,2);
  eeprom_read(0x116,&bStack_5c,4);
  cStack_58 = (char)((int)(uint)local_59 >> 4) + '0';
  local_57 = (local_59 & 0xf) + 0x30;
  local_56 = 0x2e;
  local_55 = (char)((int)(uint)local_5a >> 4) + '0';
  local_54 = (local_5a & 0xf) + 0x30;
  local_53 = 0x2e;
  local_52 = (char)((int)(uint)bStack_5c >> 4) + '0';
  local_51 = (bStack_5c & 0xf) + 0x30;
  local_50 = (char)((int)(uint)local_5b >> 4) + '0';
  local_4f = (local_5b & 0xf) + 0x30;
  local_5d = 0;
  local_4e = 0;
  sprintf(auStack_4c,&DAT_ram_000d0da4,auStack_5f);
  uVar1 = board_version();
  sprintf(auStack_4c,"%s.%02X",auStack_4c,uVar1);
  sprintf(auStack_4c,&DAT_ram_000d0da8,auStack_4c,&DAT_ram_000d0db0);
  sprintf(auStack_4c,&DAT_ram_000d0da8,auStack_4c,&cStack_58);
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_003a5748_ram_000d0da0);
  CWodTextItem_AppendSpacing(param_2,1,5);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007b5b8  addi -0x60,sp,sp
ram:0007b5bc  st.w lp,0x5c[sp]
ram:0007b5c0  st.w r28,0x58[sp]
ram:0007b5c4  st.w r29,0x54[sp]
ram:0007b5c8  mov r7,r28
ram:0007b5ca  movea 0x114,r0,r6
ram:0007b5ce  movea 0x1,sp,r7
ram:0007b5d2  mov 0x2,r8
ram:0007b5d4  jarl 0x00069348,lp
ram:0007b5d8  cmp r0,r10
ram:0007b5da  movea 0x116,r0,r6
ram:0007b5de  movea 0x4,sp,r7
ram:0007b5e2  mov 0x4,r8
ram:0007b5e4  jarl 0x00069348,lp
ram:0007b5e8  cmp r0,r10
ram:0007b5ea  movea 0x4,sp,r16
ram:0007b5ee  addi 0x3,r16,r17
ram:0007b5f2  ld.bu 0x0[r17],r15
ram:0007b5f6  mov r15,r14
ram:0007b5f8  sar 0x4,r14
ram:0007b5fa  addi 0x30,r14,r13
ram:0007b5fe  mov r13,r12
ram:0007b600  zxb r12
ram:0007b602  st.b r12,0x8[sp]
ram:0007b606  movea 0x8,sp,r10
ram:0007b60a  addi 0x1,r10,r11
ram:0007b60e  movea 0x4,sp,r16
ram:0007b612  addi 0x3,r16,r17
ram:0007b616  ld.bu 0x0[r17],r15
ram:0007b61a  andi 0xf,r15,r14
ram:0007b61e  addi 0x30,r14,r13
ram:0007b622  mov r13,r12
ram:0007b624  zxb r12
ram:0007b626  st.b r12,0x0[r11]
ram:0007b62a  movea 0x8,sp,r10
ram:0007b62e  addi 0x2,r10,r11
ram:0007b632  movea 0x2e,r0,r17
ram:0007b636  st.b r17,0x0[r11]
ram:0007b63a  movea 0x8,sp,r15
ram:0007b63e  addi 0x3,r15,r16
ram:0007b642  movea 0x4,sp,r13
ram:0007b646  addi 0x2,r13,r14
ram:0007b64a  ld.bu 0x0[r14],r12
ram:0007b64e  mov r12,r11
ram:0007b650  sar 0x4,r11
ram:0007b652  addi 0x30,r11,r10
ram:0007b656  mov r10,r17
ram:0007b658  zxb r17
ram:0007b65a  st.b r17,0x0[r16]
ram:0007b65e  movea 0x8,sp,r15
ram:0007b662  addi 0x4,r15,r16
ram:0007b666  movea 0x4,sp,r13
ram:0007b66a  addi 0x2,r13,r14
ram:0007b66e  ld.bu 0x0[r14],r12
ram:0007b672  andi 0xf,r12,r11
ram:0007b676  addi 0x30,r11,r10
ram:0007b67a  mov r10,r17
ram:0007b67c  zxb r17
ram:0007b67e  st.b r17,0x0[r16]
ram:0007b682  movea 0x8,sp,r15
ram:0007b686  addi 0x5,r15,r16
ram:0007b68a  movea 0x2e,r0,r14
ram:0007b68e  st.b r14,0x0[r16]
ram:0007b692  movea 0x8,sp,r12
ram:0007b696  addi 0x6,r12,r13
ram:0007b69a  ld.bu 0x4[sp],r11
ram:0007b69e  mov r11,r10
ram:0007b6a0  sar 0x4,r10
ram:0007b6a2  addi 0x30,r10,r17
ram:0007b6a6  mov r17,r16
ram:0007b6a8  zxb r16
ram:0007b6aa  st.b r16,0x0[r13]
ram:0007b6ae  movea 0x8,sp,r14
ram:0007b6b2  addi 0x7,r14,r15
ram:0007b6b6  ld.bu 0x4[sp],r13
ram:0007b6ba  andi 0xf,r13,r12
ram:0007b6be  addi 0x30,r12,r11
ram:0007b6c2  mov r11,r10
ram:0007b6c4  zxb r10
ram:0007b6c6  st.b r10,0x0[r15]
ram:0007b6ca  movea 0x8,sp,r16
ram:0007b6ce  addi 0x8,r16,r17
ram:0007b6d2  movea 0x4,sp,r14
ram:0007b6d6  addi 0x1,r14,r15
ram:0007b6da  ld.bu 0x0[r15],r13
ram:0007b6de  mov r13,r12
ram:0007b6e0  sar 0x4,r12
ram:0007b6e2  addi 0x30,r12,r11
ram:0007b6e6  mov r11,r10
ram:0007b6e8  zxb r10
ram:0007b6ea  st.b r10,0x0[r17]
ram:0007b6ee  movea 0x8,sp,r16
ram:0007b6f2  addi 0x9,r16,r17
ram:0007b6f6  movea 0x4,sp,r14
ram:0007b6fa  addi 0x1,r14,r15
ram:0007b6fe  ld.bu 0x0[r15],r13
ram:0007b702  andi 0xf,r13,r12
ram:0007b706  addi 0x30,r12,r11
ram:0007b70a  mov r11,r10
ram:0007b70c  zxb r10
ram:0007b70e  st.b r10,0x0[r17]
ram:0007b712  movea 0x1,sp,r16
ram:0007b716  addi 0x2,r16,r17
ram:0007b71a  st.b r0,0x0[r17]
ram:0007b71e  movea 0x8,sp,r14
ram:0007b722  addi 0xa,r14,r15
ram:0007b726  st.b r0,0x0[r15]
ram:0007b72a  movea 0x14,sp,r29
ram:0007b72e  mov r29,r6
ram:0007b730  mov 0xd0da4,r7
ram:0007b736  movea 0x1,sp,r8
ram:0007b73a  jarl 0x000b7532,lp
ram:0007b73e  jarl 0x000a2f7c,lp
ram:0007b742  mov r29,r6
ram:0007b744  mov r29,r8
ram:0007b746  mov r10,r9
ram:0007b748  mov 0xd0d98,r7
ram:0007b74e  jarl 0x000b7532,lp
ram:0007b752  mov r29,r6
ram:0007b754  mov r29,r8
ram:0007b756  mov 0xd0da8,r7
ram:0007b75c  mov 0xd0db0,r9
ram:0007b762  jarl 0x000b7532,lp
ram:0007b766  mov r29,r6
ram:0007b768  mov r29,r8
ram:0007b76a  mov 0xd0da8,r7
ram:0007b770  movea 0x8,sp,r9
ram:0007b774  jarl 0x000b7532,lp
ram:0007b778  mov r28,r6
ram:0007b77a  mov 0x0,r7
ram:0007b77c  mov 0x0,r8
ram:0007b77e  jarl 0x00089ca6,lp
ram:0007b782  mov r28,r6
ram:0007b784  mov 0xd0da0,r7
ram:0007b78a  jarl 0x0008a058,lp
ram:0007b78e  mov r28,r6
ram:0007b790  mov 0x1,r7
ram:0007b792  mov 0x5,r8
ram:0007b794  jarl 0x0008a1ac,lp
ram:0007b798  mov r28,r6
ram:0007b79a  mov r29,r7
ram:0007b79c  jarl 0x0008a058,lp
ram:0007b7a0  ld.w 0x5c[sp],lp
ram:0007b7a4  ld.w 0x54[sp],r29
ram:0007b7a8  ld.w 0x58[sp],r28
ram:0007b7ac  addi 0x60,sp,sp
ram:0007b7b0  jmp [lp]
*/
