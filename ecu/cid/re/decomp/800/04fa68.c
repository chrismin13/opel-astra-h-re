// Page_DrawPictures @ ram:0004fa68  (132 bytes)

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
ram:0004fa68  addi -0x18,sp,sp
ram:0004fa6c  st.w lp,0x14[sp]
ram:0004fa70  st.w r25,0x10[sp]
ram:0004fa74  st.w r26,0xc[sp]
ram:0004fa78  st.w r27,0x8[sp]
ram:0004fa7c  st.w r28,0x4[sp]
ram:0004fa80  st.w r29,0x0[sp]
ram:0004fa84  mov r7,r25
ram:0004fa86  mov r8,r27
ram:0004fa88  zxh r27
ram:0004fa8a  mov 0x0,r29
ram:0004fa8c  br 0x0004faca
ram:0004fa8e  LAB_ram_0004fa8e: mov r29,r17
ram:0004fa90  shl 0x1,r17
ram:0004fa92  add r25,r17
ram:0004fa94  ld.hu 0x0[r17],r7
ram:0004fa98  mov 0x10a9004,r26
ram:0004fa9e  mov r26,r6
ram:0004faa0  jarl 0x0005d656,lp
ram:0004faa4  mov r10,r28
ram:0004faa6  cmp r0,r28
ram:0004faa8  be 0x0004fac6
ram:0004faaa  ld.h 0x8[r28],r7
ram:0004faae  mov r26,r6
ram:0004fab0  jarl 0x0005d608,lp
ram:0004fab4  ld.h 0x0[r28],r7
ram:0004fab8  ld.h 0x2[r28],r8
ram:0004fabc  mov r10,r6
ram:0004fabe  jarl 0x000b0818,lp
ram:0004fac2  jarl 0x0004fa06,lp
ram:0004fac6  LAB_ram_0004fac6: add 0x1,r29
ram:0004fac8  zxb r29
ram:0004faca  LAB_ram_0004faca: cmp r27,r29
ram:0004facc  bc 0x0004fa8e
ram:0004face  ld.w 0x10[sp],r25
ram:0004fad2  ld.w 0xc[sp],r26
ram:0004fad6  ld.w 0x8[sp],r27
ram:0004fada  ld.w 0x4[sp],r28
ram:0004fade  ld.w 0x0[sp],r29
ram:0004fae2  ld.w 0x14[sp],lp
ram:0004fae6  addi 0x18,sp,sp
ram:0004faea  jmp [lp]
*/
