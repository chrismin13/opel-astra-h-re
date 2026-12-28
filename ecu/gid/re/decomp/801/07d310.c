// FUN_ram_0007d310 @ ram:0007d310  (506 bytes)

void FUN_ram_0007d310(undefined4 param_1,undefined4 param_2)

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
  FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d6534,auStack_5f);
  uVar1 = FUN_ram_000a5b0a();
  FUN_ram_000bd96e(auStack_4c,"%s.%02X",auStack_4c,uVar1);
  FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d6538,auStack_4c,&DAT_ram_000d6540);
  FUN_ram_000bd96e(auStack_4c,&DAT_ram_000d6538,auStack_4c,&cStack_58);
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,&DAT_ram_000d6530);
  FUN_ram_0008c466(param_2,1,5);
  FUN_ram_0008c312(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007d310  addi -0x60,sp,sp
ram:0007d314  st.w lp,0x5c[sp]
ram:0007d318  st.w r28,0x58[sp]
ram:0007d31c  st.w r29,0x54[sp]
ram:0007d320  mov r7,r28
ram:0007d322  movea 0x114,r0,r6
ram:0007d326  movea 0x1,sp,r7
ram:0007d32a  mov 0x2,r8
ram:0007d32c  jarl 0x0006aab0,lp
ram:0007d330  cmp r0,r10
ram:0007d332  movea 0x116,r0,r6
ram:0007d336  movea 0x4,sp,r7
ram:0007d33a  mov 0x4,r8
ram:0007d33c  jarl 0x0006aab0,lp
ram:0007d340  cmp r0,r10
ram:0007d342  movea 0x4,sp,r16
ram:0007d346  addi 0x3,r16,r17
ram:0007d34a  ld.bu 0x0[r17],r15
ram:0007d34e  mov r15,r14
ram:0007d350  sar 0x4,r14
ram:0007d352  addi 0x30,r14,r13
ram:0007d356  mov r13,r12
ram:0007d358  zxb r12
ram:0007d35a  st.b r12,0x8[sp]
ram:0007d35e  movea 0x8,sp,r10
ram:0007d362  addi 0x1,r10,r11
ram:0007d366  movea 0x4,sp,r16
ram:0007d36a  addi 0x3,r16,r17
ram:0007d36e  ld.bu 0x0[r17],r15
ram:0007d372  andi 0xf,r15,r14
ram:0007d376  addi 0x30,r14,r13
ram:0007d37a  mov r13,r12
ram:0007d37c  zxb r12
ram:0007d37e  st.b r12,0x0[r11]
ram:0007d382  movea 0x8,sp,r10
ram:0007d386  addi 0x2,r10,r11
ram:0007d38a  movea 0x2e,r0,r17
ram:0007d38e  st.b r17,0x0[r11]
ram:0007d392  movea 0x8,sp,r15
ram:0007d396  addi 0x3,r15,r16
ram:0007d39a  movea 0x4,sp,r13
ram:0007d39e  addi 0x2,r13,r14
ram:0007d3a2  ld.bu 0x0[r14],r12
ram:0007d3a6  mov r12,r11
ram:0007d3a8  sar 0x4,r11
ram:0007d3aa  addi 0x30,r11,r10
ram:0007d3ae  mov r10,r17
ram:0007d3b0  zxb r17
ram:0007d3b2  st.b r17,0x0[r16]
ram:0007d3b6  movea 0x8,sp,r15
ram:0007d3ba  addi 0x4,r15,r16
ram:0007d3be  movea 0x4,sp,r13
ram:0007d3c2  addi 0x2,r13,r14
ram:0007d3c6  ld.bu 0x0[r14],r12
ram:0007d3ca  andi 0xf,r12,r11
ram:0007d3ce  addi 0x30,r11,r10
ram:0007d3d2  mov r10,r17
ram:0007d3d4  zxb r17
ram:0007d3d6  st.b r17,0x0[r16]
ram:0007d3da  movea 0x8,sp,r15
ram:0007d3de  addi 0x5,r15,r16
ram:0007d3e2  movea 0x2e,r0,r14
ram:0007d3e6  st.b r14,0x0[r16]
ram:0007d3ea  movea 0x8,sp,r12
ram:0007d3ee  addi 0x6,r12,r13
ram:0007d3f2  ld.bu 0x4[sp],r11
ram:0007d3f6  mov r11,r10
ram:0007d3f8  sar 0x4,r10
ram:0007d3fa  addi 0x30,r10,r17
ram:0007d3fe  mov r17,r16
ram:0007d400  zxb r16
ram:0007d402  st.b r16,0x0[r13]
ram:0007d406  movea 0x8,sp,r14
ram:0007d40a  addi 0x7,r14,r15
ram:0007d40e  ld.bu 0x4[sp],r13
ram:0007d412  andi 0xf,r13,r12
ram:0007d416  addi 0x30,r12,r11
ram:0007d41a  mov r11,r10
ram:0007d41c  zxb r10
ram:0007d41e  st.b r10,0x0[r15]
ram:0007d422  movea 0x8,sp,r16
ram:0007d426  addi 0x8,r16,r17
ram:0007d42a  movea 0x4,sp,r14
ram:0007d42e  addi 0x1,r14,r15
ram:0007d432  ld.bu 0x0[r15],r13
ram:0007d436  mov r13,r12
ram:0007d438  sar 0x4,r12
ram:0007d43a  addi 0x30,r12,r11
ram:0007d43e  mov r11,r10
ram:0007d440  zxb r10
ram:0007d442  st.b r10,0x0[r17]
ram:0007d446  movea 0x8,sp,r16
ram:0007d44a  addi 0x9,r16,r17
ram:0007d44e  movea 0x4,sp,r14
ram:0007d452  addi 0x1,r14,r15
ram:0007d456  ld.bu 0x0[r15],r13
ram:0007d45a  andi 0xf,r13,r12
ram:0007d45e  addi 0x30,r12,r11
ram:0007d462  mov r11,r10
ram:0007d464  zxb r10
ram:0007d466  st.b r10,0x0[r17]
ram:0007d46a  movea 0x1,sp,r16
ram:0007d46e  addi 0x2,r16,r17
ram:0007d472  st.b r0,0x0[r17]
ram:0007d476  movea 0x8,sp,r14
ram:0007d47a  addi 0xa,r14,r15
ram:0007d47e  st.b r0,0x0[r15]
ram:0007d482  movea 0x14,sp,r29
ram:0007d486  mov r29,r6
ram:0007d488  mov 0xd6534,r7
ram:0007d48e  movea 0x1,sp,r8
ram:0007d492  jarl 0x000bd96e,lp
ram:0007d496  jarl 0x000a5b0a,lp
ram:0007d49a  mov r29,r6
ram:0007d49c  mov r29,r8
ram:0007d49e  mov r10,r9
ram:0007d4a0  mov 0xd6528,r7
ram:0007d4a6  jarl 0x000bd96e,lp
ram:0007d4aa  mov r29,r6
ram:0007d4ac  mov r29,r8
ram:0007d4ae  mov 0xd6538,r7
ram:0007d4b4  mov 0xd6540,r9
ram:0007d4ba  jarl 0x000bd96e,lp
ram:0007d4be  mov r29,r6
ram:0007d4c0  mov r29,r8
ram:0007d4c2  mov 0xd6538,r7
ram:0007d4c8  movea 0x8,sp,r9
ram:0007d4cc  jarl 0x000bd96e,lp
ram:0007d4d0  mov r28,r6
ram:0007d4d2  mov 0x0,r7
ram:0007d4d4  mov 0x0,r8
ram:0007d4d6  jarl 0x0008bf60,lp
ram:0007d4da  mov r28,r6
ram:0007d4dc  mov 0xd6530,r7
ram:0007d4e2  jarl 0x0008c312,lp
ram:0007d4e6  mov r28,r6
ram:0007d4e8  mov 0x1,r7
ram:0007d4ea  mov 0x5,r8
ram:0007d4ec  jarl 0x0008c466,lp
ram:0007d4f0  mov r28,r6
ram:0007d4f2  mov r29,r7
ram:0007d4f4  jarl 0x0008c312,lp
ram:0007d4f8  ld.w 0x5c[sp],lp
ram:0007d4fc  ld.w 0x54[sp],r29
ram:0007d500  ld.w 0x58[sp],r28
ram:0007d504  addi 0x60,sp,sp
ram:0007d508  jmp [lp]
*/
