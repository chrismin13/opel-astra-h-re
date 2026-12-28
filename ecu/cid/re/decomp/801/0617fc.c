// CListWindow_HandlePictures @ ram:000617fc  (148 bytes)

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
ram:000617fc  addi -0x18,sp,sp
ram:00061800  st.w lp,0x14[sp]
ram:00061804  st.w r26,0xc[sp]
ram:00061808  mov r7,r26
ram:0006180a  st.w r25,0x10[sp]
ram:0006180e  st.w r28,0x4[sp]
ram:00061812  st.w r29,0x0[sp]
ram:00061816  st.w r27,0x8[sp]
ram:0006181a  mov r6,r27
ram:0006181c  ld.bu 0x4850[r27],r17
ram:00061820  mov r8,r25
ram:00061822  zxh r25
ram:00061824  mov 0x1,r29
ram:00061826  cmp r0,r17
ram:00061828  be 0x00061872
ram:0006182a  cmp r0,r26
ram:0006182c  be 0x00061872
ram:0006182e  mov 0x1,r28
ram:00061830  br 0x00061860
ram:00061832  LAB_ram_00061832: movea 0x7c,r27,r6
ram:00061836  mov r29,r7
ram:00061838  add r26,r7
ram:0006183a  jarl 0x0006174c,lp
ram:0006183e  mov r10,r28
ram:00061840  add r28,r29
ram:00061842  zxh r29
ram:00061844  movea 0x16,r0,r6
ram:00061848  mov 0x8,r7
ram:0006184a  jarl 0x0002e1e8,lp
ram:0006184e  mov r29,r13
ram:00061850  add r26,r13
ram:00061852  ld.bu 0x0[r13],r7
ram:00061856  mov 0xcb5cc,r6
ram:0006185c  jarl 0x0002e230,lp
ram:00061860  LAB_ram_00061860: addi -0x2,r25,r17
ram:00061864  cmp r17,r29
ram:00061866  bge 0x0006186c
ram:00061868  cmp r0,r28
ram:0006186a  bne 0x00061832
ram:0006186c  LAB_ram_0006186c: mov r27,r6
ram:0006186e  jarl 0x00066f8a,lp
ram:00061872  LAB_ram_00061872: ld.w 0x10[sp],r25
ram:00061876  ld.w 0xc[sp],r26
ram:0006187a  ld.w 0x8[sp],r27
ram:0006187e  ld.w 0x4[sp],r28
ram:00061882  ld.w 0x0[sp],r29
ram:00061886  ld.w 0x14[sp],lp
ram:0006188a  addi 0x18,sp,sp
ram:0006188e  jmp [lp]
*/
