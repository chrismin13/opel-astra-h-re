// FUN_ram_00032fdc @ ram:00032fdc  (284 bytes)

int FUN_ram_00032fdc(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xff;
  uVar1 = FUN_ram_000bebee(param_1);
  FUN_ram_000bcaae(param_4,&DAT_ram_000c5374,uVar1);
  if (param_3 != 0) {
    FUN_ram_000bd622(param_4,&DAT_ram_000c5372);
  }
  uVar2 = FUN_ram_000bd5de(param_4);
  uVar2 = uVar2 & 0xffff;
  uVar4 = param_3 + uVar2 & 0xffff;
  uVar5 = 1;
  for (; param_3 != 0; param_3 = param_3 - 1 & 0xff) {
    uVar5 = uVar5 * 10 & 0xffff;
    iVar3 = FUN_ram_000bebee(param_1);
    *(char *)(uVar2 + param_4) = (char)((iVar3 * uVar5) % 10) + '0';
    *(undefined1 *)(uVar2 + 1 + param_4) = 0;
    uVar2 = uVar2 + 1 & 0xffff;
  }
  if (uVar4 < param_2) {
    FUN_ram_000bd642((param_2 - uVar4) + param_4,param_4,uVar4 + 1);
    FUN_ram_000abd58(param_4,0x20,param_2 - uVar4);
  }
  return param_4;
}


/* ---- disassembly ----
ram:00032fdc  addi -0x20,sp,sp
ram:00032fe0  st.w lp,0x1c[sp]
ram:00032fe4  st.w r23,0x18[sp]
ram:00032fe8  st.w r24,0x14[sp]
ram:00032fec  st.w r25,0x10[sp]
ram:00032ff0  st.w r26,0xc[sp]
ram:00032ff4  st.w r27,0x8[sp]
ram:00032ff8  st.w r28,0x4[sp]
ram:00032ffc  st.w r29,0x0[sp]
ram:00033000  mov r6,r23
ram:00033002  mov r7,r25
ram:00033004  zxb r25
ram:00033006  mov r8,r29
ram:00033008  zxb r29
ram:0003300a  mov r9,r28
ram:0003300c  mov r23,r6
ram:0003300e  jarl 0x000bebee,lp
ram:00033012  mov r28,r6
ram:00033014  mov r10,r8
ram:00033016  mov 0xc5374,r7
ram:0003301c  jarl 0x000bcaae,lp
ram:00033020  mov r29,r17
ram:00033022  cmp r0,r17
ram:00033024  be 0x00033032
ram:00033026  mov r28,r6
ram:00033028  mov 0xc5372,r7
ram:0003302e  jarl 0x000bd622,lp
ram:00033032  LAB_ram_00033032: mov r28,r6
ram:00033034  jarl 0x000bd5de,lp
ram:00033038  mov r10,r11
ram:0003303a  zxh r11
ram:0003303c  mov r11,r16
ram:0003303e  mov r29,r15
ram:00033040  mov r15,r14
ram:00033042  add r16,r14
ram:00033044  mov r14,r13
ram:00033046  zxh r13
ram:00033048  mov r13,r24
ram:0003304a  mov r11,r27
ram:0003304c  mov 0x1,r26
ram:0003304e  br 0x00033090
ram:00033050  LAB_ram_00033050: mulhi 0xa,r26,r26
ram:00033054  zxh r26
ram:00033056  mov r23,r6
ram:00033058  jarl 0x000bebee,lp
ram:0003305c  mov r10,r11
ram:0003305e  mulu r26,r11,r0
ram:00033062  mov 0xa,r12
ram:00033064  divu r12,r11,r11
ram:00033068  zxh r11
ram:0003306a  mov r27,r12
ram:0003306c  add r28,r12
ram:0003306e  addi 0x30,r11,r10
ram:00033072  mov r10,r17
ram:00033074  sxb r17
ram:00033076  st.b r17,0x0[r12]
ram:0003307a  mov r27,r16
ram:0003307c  addi 0x1,r16,r15
ram:00033080  mov r15,r14
ram:00033082  add r28,r14
ram:00033084  st.b r0,0x0[r14]
ram:00033088  add 0x1,r27
ram:0003308a  zxh r27
ram:0003308c  add -0x1,r29
ram:0003308e  zxb r29
ram:00033090  LAB_ram_00033090: mov r29,r13
ram:00033092  cmp r0,r13
ram:00033094  bne 0x00033050
ram:00033096  mov r24,r12
ram:00033098  mov r25,r11
ram:0003309a  cmp r11,r12
ram:0003309c  bnc 0x000330ce
ram:0003309e  mov r25,r10
ram:000330a0  mov r24,r17
ram:000330a2  mov r10,r16
ram:000330a4  sub r17,r16
ram:000330a6  mov r16,r15
ram:000330a8  add r28,r15
ram:000330aa  mov r15,r6
ram:000330ac  mov r28,r7
ram:000330ae  mov r24,r14
ram:000330b0  addi 0x1,r14,r13
ram:000330b4  mov r13,r8
ram:000330b6  jarl 0x000bd642,lp
ram:000330ba  mov r28,r6
ram:000330bc  mov r25,r12
ram:000330be  mov r24,r11
ram:000330c0  mov r12,r10
ram:000330c2  sub r11,r10
ram:000330c4  mov r10,r8
ram:000330c6  movea 0x20,r0,r7
ram:000330ca  jarl 0x000abd58,lp
ram:000330ce  LAB_ram_000330ce: mov r28,r11
ram:000330d0  mov r11,r10
ram:000330d2  ld.w 0x1c[sp],lp
ram:000330d6  ld.w 0x0[sp],r29
ram:000330da  ld.w 0x4[sp],r28
ram:000330de  ld.w 0x8[sp],r27
ram:000330e2  ld.w 0xc[sp],r26
ram:000330e6  ld.w 0x10[sp],r25
ram:000330ea  ld.w 0x14[sp],r24
ram:000330ee  ld.w 0x18[sp],r23
ram:000330f2  addi 0x20,sp,sp
ram:000330f6  jmp [lp]
*/
