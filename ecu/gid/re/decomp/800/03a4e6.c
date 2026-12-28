// cs_post_message @ ram:0003a4e6  (338 bytes)

/* Internal message post (msgId, payload, len) */

void cs_post_message(int param_1,undefined4 param_2,undefined1 param_3)

{
  short sVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  
  sVar4 = 0;
  sVar1 = (short)param_1;
  sVar3 = sVar1 - (sVar1 + ((ushort)(param_1 >> 0x1f) & 0xf) & 0xfff0);
  uVar2 = FUN_ram_000089ea();
  uVar2 = FUN_ram_0003a022(uVar2);
  FUN_ram_0002ed1a(uVar2,0x40);
  log_printf("Sending msg: \'%s\'.","MSG_INVALID" + sVar1 * 0x32);
  uVar5 = 0;
  do {
    if (*(int *)(&DAT_ram_01004108 + (short)(uVar5 + sVar3 * 0x28) * 0xc) == param_1) {
      (**(code **)(&DAT_ram_0100410c + (short)(uVar5 + sVar3 * 0x28) * 0xc))
                (param_1,param_2,param_3);
      sVar4 = sVar4 + 1;
    }
    else if (*(int *)(&DAT_ram_01004108 + (short)(uVar5 + sVar3 * 0x28) * 0xc) == 0) break;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x28);
  if (sVar4 == 0) {
    FUN_ram_0002ed06(DAT_ram_010040e4,2);
    log_printf("No subscribers for message %0x%x!\n",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003a4e6  addi -0x1c,sp,sp
ram:0003a4ea  st.w lp,0x18[sp]
ram:0003a4ee  st.w r24,0x14[sp]
ram:0003a4f2  st.w r25,0x10[sp]
ram:0003a4f6  st.w r26,0xc[sp]
ram:0003a4fa  st.w r27,0x8[sp]
ram:0003a4fe  st.w r28,0x4[sp]
ram:0003a502  st.w r29,0x0[sp]
ram:0003a506  mov r6,r27
ram:0003a508  mov r7,r24
ram:0003a50a  mov r8,r25
ram:0003a50c  zxb r25
ram:0003a50e  mov 0x0,r28
ram:0003a510  mov r27,r10
ram:0003a512  mov r10,r17
ram:0003a514  sar 0x1f,r17
ram:0003a516  andi 0xf,r17,r16
ram:0003a51a  mov r10,r15
ram:0003a51c  add r16,r15
ram:0003a51e  mov -0x10,r13
ram:0003a520  mov r15,r14
ram:0003a522  and r13,r14
ram:0003a524  mov r10,r12
ram:0003a526  sub r14,r12
ram:0003a528  mov r12,r11
ram:0003a52a  zxh r11
ram:0003a52c  mov r11,r26
ram:0003a52e  jarl 0x000089ea,lp
ram:0003a532  mov r10,r6
ram:0003a534  jarl 0x0003a022,lp
ram:0003a538  mov r10,r6
ram:0003a53a  movea 0x40,r0,r7
ram:0003a53e  jarl 0x0002ed1a,lp
ram:0003a542  mov r27,r10
ram:0003a544  zxh r10
ram:0003a546  mov r10,r17
ram:0003a548  sxh r17
ram:0003a54a  mulhi 0x32,r17,r16
ram:0003a54e  mov 0xc638c,r14
ram:0003a554  mov r16,r15
ram:0003a556  add r14,r15
ram:0003a558  mov r15,r7
ram:0003a55a  mov 0xc61a4,r6
ram:0003a560  jarl 0x0002ed62,lp
ram:0003a564  mov 0x0,r29
ram:0003a566  LAB_ram_0003a566: mov r26,r13
ram:0003a568  sxh r13
ram:0003a56a  mulhi 0x28,r13,r12
ram:0003a56e  mov r29,r10
ram:0003a570  add r12,r10
ram:0003a572  mov r10,r11
ram:0003a574  mov r11,r17
ram:0003a576  sxh r17
ram:0003a578  mulhi 0xc,r17,r16
ram:0003a57c  mov 0x1004108,r14
ram:0003a582  mov r16,r15
ram:0003a584  add r14,r15
ram:0003a586  ld.w 0x0[r15],r13
ram:0003a58a  cmp r27,r13
ram:0003a58c  bne 0x0003a5c2
ram:0003a58e  mov r26,r10
ram:0003a590  sxh r10
ram:0003a592  mulhi 0x28,r10,r11
ram:0003a596  mov r29,r10
ram:0003a598  add r11,r10
ram:0003a59a  sxh r10
ram:0003a59c  mulhi 0xc,r10,r10
ram:0003a5a0  mov 0x1004108,r11
ram:0003a5a6  add r11,r10
ram:0003a5a8  mov r27,r6
ram:0003a5aa  mov r24,r7
ram:0003a5ac  mov r25,r12
ram:0003a5ae  mov r12,r8
ram:0003a5b0  ld.w 0x4[r10],r11
ram:0003a5b4  mov 0x3a5bc,lp
ram:0003a5ba  jmp [r11]
ram:0003a5bc  add 0x1,r28
ram:0003a5be  zxh r28
ram:0003a5c0  br 0x0003a5ea
ram:0003a5c2  LAB_ram_0003a5c2: mov r26,r10
ram:0003a5c4  sxh r10
ram:0003a5c6  mulhi 0x28,r10,r17
ram:0003a5ca  mov r29,r15
ram:0003a5cc  add r17,r15
ram:0003a5ce  mov r15,r16
ram:0003a5d0  mov r16,r14
ram:0003a5d2  sxh r14
ram:0003a5d4  mulhi 0xc,r14,r13
ram:0003a5d8  mov 0x1004108,r11
ram:0003a5de  mov r13,r12
ram:0003a5e0  add r11,r12
ram:0003a5e2  ld.w 0x0[r12],r10
ram:0003a5e6  cmp r0,r10
ram:0003a5e8  be 0x0003a5f6
ram:0003a5ea  LAB_ram_0003a5ea: add 0x1,r29
ram:0003a5ec  zxh r29
ram:0003a5ee  mov r29,r17
ram:0003a5f0  addi -0x28,r17,r0
ram:0003a5f4  bnc 0x0003a566
ram:0003a5f6  LAB_ram_0003a5f6: mov r28,r16
ram:0003a5f8  cmp r0,r16
ram:0003a5fa  bne 0x0003a616
ram:0003a5fc  movhi 0x100,r0,r6
ram:0003a600  ld.w 0x40e4[r6],r6
ram:0003a604  mov 0x2,r7
ram:0003a606  jarl 0x0002ed06,lp
ram:0003a60a  mov r27,r7
ram:0003a60c  mov 0xc61b8,r6
ram:0003a612  jarl 0x0002ed62,lp
ram:0003a616  LAB_ram_0003a616: ld.w 0x18[sp],lp
ram:0003a61a  ld.w 0x0[sp],r29
ram:0003a61e  ld.w 0x4[sp],r28
ram:0003a622  ld.w 0x8[sp],r27
ram:0003a626  ld.w 0xc[sp],r26
ram:0003a62a  ld.w 0x10[sp],r25
ram:0003a62e  ld.w 0x14[sp],r24
ram:0003a632  addi 0x1c,sp,sp
ram:0003a636  jmp [lp]
*/
