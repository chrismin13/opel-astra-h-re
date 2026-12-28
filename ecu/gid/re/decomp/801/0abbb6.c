// FUN_ram_000abbb6 @ ram:000abbb6  (222 bytes)

void FUN_ram_000abbb6(uint param_1,undefined2 *param_2,undefined1 *param_3,char *param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (param_1 * 400) / 0x23ab1;
  while (uVar2 = FUN_ram_000abb06(uVar4 & 0xffff), uVar2 < param_1) {
    uVar4 = uVar4 + 1;
  }
  *param_2 = (short)uVar4;
  iVar3 = FUN_ram_000abb06(uVar4 - 1 & 0xffff);
  param_1 = param_1 - iVar3;
  if (0x3b < param_1) {
    param_1 = param_1 + 2;
    iVar3 = FUN_ram_000abaac(*param_2);
    if (iVar3 != 0) {
      if (param_1 < 0x3f) {
        iVar3 = 2;
      }
      else {
        iVar3 = 1;
      }
      param_1 = param_1 - iVar3;
    }
  }
  *param_3 = (char)((param_1 * 100 + 0xbbf) / 0xbf1);
  cVar1 = FUN_ram_000abae6(*param_3);
  *param_4 = (char)param_1 - cVar1;
  return;
}


/* ---- disassembly ----
ram:000abbb6  addi -0x18,sp,sp
ram:000abbba  st.w lp,0x14[sp]
ram:000abbbe  st.w r25,0x10[sp]
ram:000abbc2  st.w r26,0xc[sp]
ram:000abbc6  st.w r27,0x8[sp]
ram:000abbca  st.w r28,0x4[sp]
ram:000abbce  st.w r29,0x0[sp]
ram:000abbd2  mov r6,r28
ram:000abbd4  mov r7,r27
ram:000abbd6  mov r8,r26
ram:000abbd8  mov r9,r25
ram:000abbda  mov r28,r15
ram:000abbdc  mulu 0x190,r15,r0
ram:000abbe0  mov r15,r17
ram:000abbe2  mov r17,r29
ram:000abbe4  mov 0x23ab1,r14
ram:000abbea  divu r14,r29,r0
ram:000abbee  br 0x000abbf2
ram:000abbf0  LAB_ram_000abbf0: add 0x1,r29
ram:000abbf2  LAB_ram_000abbf2: mov r29,r13
ram:000abbf4  zxh r13
ram:000abbf6  mov r13,r12
ram:000abbf8  mov r12,r6
ram:000abbfa  jarl 0x000abb06,lp
ram:000abbfe  cmp r28,r10
ram:000abc00  bc 0x000abbf0
ram:000abc02  mov r29,r11
ram:000abc04  zxh r11
ram:000abc06  st.h r11,0x0[r27]
ram:000abc0a  addi -0x1,r29,r10
ram:000abc0e  mov r10,r17
ram:000abc10  zxh r17
ram:000abc12  mov r17,r16
ram:000abc14  mov r16,r6
ram:000abc16  jarl 0x000abb06,lp
ram:000abc1a  mov r28,r29
ram:000abc1c  sub r10,r29
ram:000abc1e  addi -0x3c,r29,r0
ram:000abc22  bnc 0x000abc42
ram:000abc24  add 0x2,r29
ram:000abc26  ld.hu 0x0[r27],r15
ram:000abc2a  mov r15,r6
ram:000abc2c  jarl 0x000abaac,lp
ram:000abc30  cmp r0,r10
ram:000abc32  be 0x000abc42
ram:000abc34  addi -0x3f,r29,r0
ram:000abc38  bnc 0x000abc3e
ram:000abc3a  mov 0x1,r10
ram:000abc3c  br 0x000abc40
ram:000abc3e  LAB_ram_000abc3e: mov 0x2,r10
ram:000abc40  LAB_ram_000abc40: sub r10,r29
ram:000abc42  LAB_ram_000abc42: mov r29,r12
ram:000abc44  mulu 0x64,r12,r0
ram:000abc48  mov r12,r14
ram:000abc4a  addi 0xbbf,r14,r11
ram:000abc4e  mov r11,r10
ram:000abc50  movea 0xbf1,r0,r17
ram:000abc54  divu r17,r10,r0
ram:000abc58  mov r10,r16
ram:000abc5a  zxb r16
ram:000abc5c  st.b r16,0x0[r26]
ram:000abc60  ld.bu 0x0[r26],r15
ram:000abc64  mov r15,r6
ram:000abc66  jarl 0x000abae6,lp
ram:000abc6a  mov r10,r11
ram:000abc6c  mov r29,r10
ram:000abc6e  sub r11,r10
ram:000abc70  zxb r10
ram:000abc72  st.b r10,0x0[r25]
ram:000abc76  ld.w 0x14[sp],lp
ram:000abc7a  ld.w 0x0[sp],r29
ram:000abc7e  ld.w 0x4[sp],r28
ram:000abc82  ld.w 0x8[sp],r27
ram:000abc86  ld.w 0xc[sp],r26
ram:000abc8a  ld.w 0x10[sp],r25
ram:000abc8e  addi 0x18,sp,sp
ram:000abc92  jmp [lp]
*/
