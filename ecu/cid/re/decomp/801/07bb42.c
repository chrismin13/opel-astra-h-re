// CTestPageHeater_Line1 @ ram:0007bb42  (506 bytes)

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
  sprintf(auStack_4c,&DAT_ram_000d1df8,auStack_5f);
  uVar1 = board_version();
  sprintf(auStack_4c,"%s.%02X",auStack_4c,uVar1);
  sprintf(auStack_4c,&DAT_ram_000d1dfc,auStack_4c,&DAT_ram_000d1e04);
  sprintf(auStack_4c,&DAT_ram_000d1dfc,auStack_4c,&cStack_58);
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_003a5748_ram_000d1df4);
  CWodTextItem_AppendSpacing(param_2,1,5);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007bb42  addi -0x60,sp,sp
ram:0007bb46  st.w lp,0x5c[sp]
ram:0007bb4a  st.w r28,0x58[sp]
ram:0007bb4e  st.w r29,0x54[sp]
ram:0007bb52  mov r7,r28
ram:0007bb54  movea 0x114,r0,r6
ram:0007bb58  movea 0x1,sp,r7
ram:0007bb5c  mov 0x2,r8
ram:0007bb5e  jarl 0x000694b0,lp
ram:0007bb62  cmp r0,r10
ram:0007bb64  movea 0x116,r0,r6
ram:0007bb68  movea 0x4,sp,r7
ram:0007bb6c  mov 0x4,r8
ram:0007bb6e  jarl 0x000694b0,lp
ram:0007bb72  cmp r0,r10
ram:0007bb74  movea 0x4,sp,r16
ram:0007bb78  addi 0x3,r16,r17
ram:0007bb7c  ld.bu 0x0[r17],r15
ram:0007bb80  mov r15,r14
ram:0007bb82  sar 0x4,r14
ram:0007bb84  addi 0x30,r14,r13
ram:0007bb88  mov r13,r12
ram:0007bb8a  zxb r12
ram:0007bb8c  st.b r12,0x8[sp]
ram:0007bb90  movea 0x8,sp,r10
ram:0007bb94  addi 0x1,r10,r11
ram:0007bb98  movea 0x4,sp,r16
ram:0007bb9c  addi 0x3,r16,r17
ram:0007bba0  ld.bu 0x0[r17],r15
ram:0007bba4  andi 0xf,r15,r14
ram:0007bba8  addi 0x30,r14,r13
ram:0007bbac  mov r13,r12
ram:0007bbae  zxb r12
ram:0007bbb0  st.b r12,0x0[r11]
ram:0007bbb4  movea 0x8,sp,r10
ram:0007bbb8  addi 0x2,r10,r11
ram:0007bbbc  movea 0x2e,r0,r17
ram:0007bbc0  st.b r17,0x0[r11]
ram:0007bbc4  movea 0x8,sp,r15
ram:0007bbc8  addi 0x3,r15,r16
ram:0007bbcc  movea 0x4,sp,r13
ram:0007bbd0  addi 0x2,r13,r14
ram:0007bbd4  ld.bu 0x0[r14],r12
ram:0007bbd8  mov r12,r11
ram:0007bbda  sar 0x4,r11
ram:0007bbdc  addi 0x30,r11,r10
ram:0007bbe0  mov r10,r17
ram:0007bbe2  zxb r17
ram:0007bbe4  st.b r17,0x0[r16]
ram:0007bbe8  movea 0x8,sp,r15
ram:0007bbec  addi 0x4,r15,r16
ram:0007bbf0  movea 0x4,sp,r13
ram:0007bbf4  addi 0x2,r13,r14
ram:0007bbf8  ld.bu 0x0[r14],r12
ram:0007bbfc  andi 0xf,r12,r11
ram:0007bc00  addi 0x30,r11,r10
ram:0007bc04  mov r10,r17
ram:0007bc06  zxb r17
ram:0007bc08  st.b r17,0x0[r16]
ram:0007bc0c  movea 0x8,sp,r15
ram:0007bc10  addi 0x5,r15,r16
ram:0007bc14  movea 0x2e,r0,r14
ram:0007bc18  st.b r14,0x0[r16]
ram:0007bc1c  movea 0x8,sp,r12
ram:0007bc20  addi 0x6,r12,r13
ram:0007bc24  ld.bu 0x4[sp],r11
ram:0007bc28  mov r11,r10
ram:0007bc2a  sar 0x4,r10
ram:0007bc2c  addi 0x30,r10,r17
ram:0007bc30  mov r17,r16
ram:0007bc32  zxb r16
ram:0007bc34  st.b r16,0x0[r13]
ram:0007bc38  movea 0x8,sp,r14
ram:0007bc3c  addi 0x7,r14,r15
ram:0007bc40  ld.bu 0x4[sp],r13
ram:0007bc44  andi 0xf,r13,r12
ram:0007bc48  addi 0x30,r12,r11
ram:0007bc4c  mov r11,r10
ram:0007bc4e  zxb r10
ram:0007bc50  st.b r10,0x0[r15]
ram:0007bc54  movea 0x8,sp,r16
ram:0007bc58  addi 0x8,r16,r17
ram:0007bc5c  movea 0x4,sp,r14
ram:0007bc60  addi 0x1,r14,r15
ram:0007bc64  ld.bu 0x0[r15],r13
ram:0007bc68  mov r13,r12
ram:0007bc6a  sar 0x4,r12
ram:0007bc6c  addi 0x30,r12,r11
ram:0007bc70  mov r11,r10
ram:0007bc72  zxb r10
ram:0007bc74  st.b r10,0x0[r17]
ram:0007bc78  movea 0x8,sp,r16
ram:0007bc7c  addi 0x9,r16,r17
ram:0007bc80  movea 0x4,sp,r14
ram:0007bc84  addi 0x1,r14,r15
ram:0007bc88  ld.bu 0x0[r15],r13
ram:0007bc8c  andi 0xf,r13,r12
ram:0007bc90  addi 0x30,r12,r11
ram:0007bc94  mov r11,r10
ram:0007bc96  zxb r10
ram:0007bc98  st.b r10,0x0[r17]
ram:0007bc9c  movea 0x1,sp,r16
ram:0007bca0  addi 0x2,r16,r17
ram:0007bca4  st.b r0,0x0[r17]
ram:0007bca8  movea 0x8,sp,r14
ram:0007bcac  addi 0xa,r14,r15
ram:0007bcb0  st.b r0,0x0[r15]
ram:0007bcb4  movea 0x14,sp,r29
ram:0007bcb8  mov r29,r6
ram:0007bcba  mov 0xd1df8,r7
ram:0007bcc0  movea 0x1,sp,r8
ram:0007bcc4  jarl 0x000b83e2,lp
ram:0007bcc8  jarl 0x000a3e2e,lp
ram:0007bccc  mov r29,r6
ram:0007bcce  mov r29,r8
ram:0007bcd0  mov r10,r9
ram:0007bcd2  mov 0xd1dec,r7
ram:0007bcd8  jarl 0x000b83e2,lp
ram:0007bcdc  mov r29,r6
ram:0007bcde  mov r29,r8
ram:0007bce0  mov 0xd1dfc,r7
ram:0007bce6  mov 0xd1e04,r9
ram:0007bcec  jarl 0x000b83e2,lp
ram:0007bcf0  mov r29,r6
ram:0007bcf2  mov r29,r8
ram:0007bcf4  mov 0xd1dfc,r7
ram:0007bcfa  movea 0x8,sp,r9
ram:0007bcfe  jarl 0x000b83e2,lp
ram:0007bd02  mov r28,r6
ram:0007bd04  mov 0x0,r7
ram:0007bd06  mov 0x0,r8
ram:0007bd08  jarl 0x0008a754,lp
ram:0007bd0c  mov r28,r6
ram:0007bd0e  mov 0xd1df4,r7
ram:0007bd14  jarl 0x0008ab06,lp
ram:0007bd18  mov r28,r6
ram:0007bd1a  mov 0x1,r7
ram:0007bd1c  mov 0x5,r8
ram:0007bd1e  jarl 0x0008ac5a,lp
ram:0007bd22  mov r28,r6
ram:0007bd24  mov r29,r7
ram:0007bd26  jarl 0x0008ab06,lp
ram:0007bd2a  ld.w 0x5c[sp],lp
ram:0007bd2e  ld.w 0x54[sp],r29
ram:0007bd32  ld.w 0x58[sp],r28
ram:0007bd36  addi 0x60,sp,sp
ram:0007bd3a  jmp [lp]
*/
