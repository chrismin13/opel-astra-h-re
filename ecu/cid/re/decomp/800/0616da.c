// CListWindow_HandlePictures @ ram:000616da  (148 bytes)

/* several pictures from the external graphics link */

void CListWindow_HandlePictures(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 1;
  if ((*(char *)(param_1 + 0x4850) != '\0') && (param_2 != 0)) {
    iVar1 = 1;
    while (((int)uVar2 < (int)((param_3 & 0xffff) - 2) && (iVar1 != 0))) {
      iVar1 = CCGIStore_StoreBuffer(param_1 + 0x7c,uVar2 + param_2);
      uVar2 = uVar2 + iVar1 & 0xffff;
      log_begin(0x16,8);
      log_printf("New CGI Object: idx = %d",*(undefined1 *)(uVar2 + param_2));
    }
    CWnd_Invalidate(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000616da  addi -0x18,sp,sp
ram:000616de  st.w lp,0x14[sp]
ram:000616e2  st.w r26,0xc[sp]
ram:000616e6  mov r7,r26
ram:000616e8  st.w r25,0x10[sp]
ram:000616ec  st.w r28,0x4[sp]
ram:000616f0  st.w r29,0x0[sp]
ram:000616f4  st.w r27,0x8[sp]
ram:000616f8  mov r6,r27
ram:000616fa  ld.bu 0x4850[r27],r17
ram:000616fe  mov r8,r25
ram:00061700  zxh r25
ram:00061702  mov 0x1,r29
ram:00061704  cmp r0,r17
ram:00061706  be 0x00061750
ram:00061708  cmp r0,r26
ram:0006170a  be 0x00061750
ram:0006170c  mov 0x1,r28
ram:0006170e  br 0x0006173e
ram:00061710  LAB_ram_00061710: movea 0x7c,r27,r6
ram:00061714  mov r29,r7
ram:00061716  add r26,r7
ram:00061718  jarl 0x0006162a,lp
ram:0006171c  mov r10,r28
ram:0006171e  add r28,r29
ram:00061720  zxh r29
ram:00061722  movea 0x16,r0,r6
ram:00061726  mov 0x8,r7
ram:00061728  jarl 0x0002e1d6,lp
ram:0006172c  mov r29,r13
ram:0006172e  add r26,r13
ram:00061730  ld.bu 0x0[r13],r7
ram:00061734  mov 0xca690,r6
ram:0006173a  jarl 0x0002e21e,lp
ram:0006173e  LAB_ram_0006173e: addi -0x2,r25,r17
ram:00061742  cmp r17,r29
ram:00061744  bge 0x0006174a
ram:00061746  cmp r0,r28
ram:00061748  bne 0x00061710
ram:0006174a  LAB_ram_0006174a: mov r27,r6
ram:0006174c  jarl 0x00066e68,lp
ram:00061750  LAB_ram_00061750: ld.w 0x10[sp],r25
ram:00061754  ld.w 0xc[sp],r26
ram:00061758  ld.w 0x8[sp],r27
ram:0006175c  ld.w 0x4[sp],r28
ram:00061760  ld.w 0x0[sp],r29
ram:00061764  ld.w 0x14[sp],lp
ram:00061768  addi 0x18,sp,sp
ram:0006176c  jmp [lp]
*/
