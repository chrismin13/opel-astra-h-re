// Page_DrawPictures @ ram:0004fb72  (132 bytes)

/* fixed pictures of a page */

void Page_DrawPictures(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined4 uVar2;
  uint uVar3;
  
  for (uVar3 = 0; uVar3 < (param_3 & 0xffff); uVar3 = uVar3 + 1 & 0xff) {
    psVar1 = (short *)Tpl_PagePicture(&g_template_db,*(undefined2 *)(uVar3 * 2 + param_2));
    if (psVar1 != (short *)0x0) {
      uVar2 = Tpl_Picture(&g_template_db,(int)psVar1[4]);
      GL_DrawBitmap(uVar2,(int)*psVar1,(int)psVar1[1]);
      Watchdog_Kick5ms();
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004fb72  addi -0x18,sp,sp
ram:0004fb76  st.w lp,0x14[sp]
ram:0004fb7a  st.w r25,0x10[sp]
ram:0004fb7e  st.w r26,0xc[sp]
ram:0004fb82  st.w r27,0x8[sp]
ram:0004fb86  st.w r28,0x4[sp]
ram:0004fb8a  st.w r29,0x0[sp]
ram:0004fb8e  mov r7,r25
ram:0004fb90  mov r8,r27
ram:0004fb92  zxh r27
ram:0004fb94  mov 0x0,r29
ram:0004fb96  br 0x0004fbd4
ram:0004fb98  LAB_ram_0004fb98: mov r29,r17
ram:0004fb9a  shl 0x1,r17
ram:0004fb9c  add r25,r17
ram:0004fb9e  ld.hu 0x0[r17],r7
ram:0004fba2  mov 0x10a9130,r26
ram:0004fba8  mov r26,r6
ram:0004fbaa  jarl 0x0005d778,lp
ram:0004fbae  mov r10,r28
ram:0004fbb0  cmp r0,r28
ram:0004fbb2  be 0x0004fbd0
ram:0004fbb4  ld.h 0x8[r28],r7
ram:0004fbb8  mov r26,r6
ram:0004fbba  jarl 0x0005d72a,lp
ram:0004fbbe  ld.h 0x0[r28],r7
ram:0004fbc2  ld.h 0x2[r28],r8
ram:0004fbc6  mov r10,r6
ram:0004fbc8  jarl 0x000b16c8,lp
ram:0004fbcc  jarl 0x0004fb10,lp
ram:0004fbd0  LAB_ram_0004fbd0: add 0x1,r29
ram:0004fbd2  zxb r29
ram:0004fbd4  LAB_ram_0004fbd4: cmp r27,r29
ram:0004fbd6  bc 0x0004fb98
ram:0004fbd8  ld.w 0x10[sp],r25
ram:0004fbdc  ld.w 0xc[sp],r26
ram:0004fbe0  ld.w 0x8[sp],r27
ram:0004fbe4  ld.w 0x4[sp],r28
ram:0004fbe8  ld.w 0x0[sp],r29
ram:0004fbec  ld.w 0x14[sp],lp
ram:0004fbf0  addi 0x18,sp,sp
ram:0004fbf4  jmp [lp]
*/
