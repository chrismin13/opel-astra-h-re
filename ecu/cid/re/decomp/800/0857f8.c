// CCcPopupAxle_SetPressures @ ram:000857f8  (266 bytes)

/* Shows both items of the axle */

void CCcPopupAxle_SetPressures
               (int param_1,int param_2,undefined4 param_3,undefined1 param_4,undefined4 param_5,
               undefined1 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  if (param_2 == 0) {
    CWodItem_SetAttribute(param_1 + 1000,0);
    CWodItem_SetAttribute(param_1 + 0x4f8,0);
    CWodItem_SetAttribute(param_1 + 0x608,0x4000);
    CWodItem_SetAttribute(param_1 + 0x718,0x4000);
    iVar1 = param_1 + 1000;
    iVar2 = param_1 + 0x4f8;
  }
  else if (param_2 == 1) {
    CWodItem_SetAttribute(param_1 + 0x4f8,0x4000);
    CWodItem_SetAttribute(param_1 + 1000,0x4000);
    CWodItem_SetAttribute(param_1 + 0x608,0);
    CWodItem_SetAttribute(param_1 + 0x718,0);
    iVar1 = param_1 + 0x608;
    iVar2 = param_1 + 0x718;
  }
  if (iVar1 == 0) {
    log_critical("assert failed line %d ",0x16f);
  }
  else if (iVar2 == 0) {
    log_critical("assert failed line %d ",0x170);
  }
  else {
    CWodTextItem_SetText(iVar1,param_3,param_4);
    CWodTextItem_SetText(iVar2,param_5,param_6);
  }
  return;
}


/* ---- disassembly ----
ram:000857f8  addi -0x1c,sp,sp
ram:000857fc  st.w lp,0x18[sp]
ram:00085800  st.w r24,0x14[sp]
ram:00085804  st.w r25,0x10[sp]
ram:00085808  st.w r26,0xc[sp]
ram:0008580c  st.w r27,0x8[sp]
ram:00085810  st.w r28,0x4[sp]
ram:00085814  st.w r29,0x0[sp]
ram:00085818  mov r6,r29
ram:0008581a  mov r8,r26
ram:0008581c  mov r9,r27
ram:0008581e  zxb r27
ram:00085820  ld.w 0x1c[sp],r25
ram:00085824  ld.bu 0x20[sp],r24
ram:00085828  mov 0x0,r10
ram:0008582a  mov 0x0,r28
ram:0008582c  mov r7,r11
ram:0008582e  cmp 0x1,r11
ram:00085830  bc 0x00085836
ram:00085832  be 0x0008586c
ram:00085834  br 0x000858a0
ram:00085836  LAB_ram_00085836: movea 0x3e8,r29,r6
ram:0008583a  mov 0x0,r7
ram:0008583c  jarl 0x00089aea,lp
ram:00085840  movea 0x4f8,r29,r6
ram:00085844  mov 0x0,r7
ram:00085846  jarl 0x00089aea,lp
ram:0008584a  movea 0x608,r29,r6
ram:0008584e  movea 0x4000,r0,r7
ram:00085852  jarl 0x00089aea,lp
ram:00085856  movea 0x718,r29,r6
ram:0008585a  movea 0x4000,r0,r7
ram:0008585e  jarl 0x00089aea,lp
ram:00085862  movea 0x3e8,r29,r10
ram:00085866  movea 0x4f8,r29,r28
ram:0008586a  br 0x000858a0
ram:0008586c  LAB_ram_0008586c: movea 0x4f8,r29,r6
ram:00085870  movea 0x4000,r0,r7
ram:00085874  jarl 0x00089aea,lp
ram:00085878  movea 0x3e8,r29,r6
ram:0008587c  movea 0x4000,r0,r7
ram:00085880  jarl 0x00089aea,lp
ram:00085884  movea 0x608,r29,r6
ram:00085888  mov 0x0,r7
ram:0008588a  jarl 0x00089aea,lp
ram:0008588e  movea 0x718,r29,r6
ram:00085892  mov 0x0,r7
ram:00085894  jarl 0x00089aea,lp
ram:00085898  movea 0x608,r29,r10
ram:0008589c  movea 0x718,r29,r28
ram:000858a0  LAB_ram_000858a0: cmp r0,r10
ram:000858a2  bne 0x000858b4
ram:000858a4  mov 0xd3a98,r6
ram:000858aa  movea 0x16f,r0,r7
ram:000858ae  jarl 0x0002e340,lp
ram:000858b2  br 0x000858e0
ram:000858b4  LAB_ram_000858b4: cmp r0,r28
ram:000858b6  bne 0x000858c8
ram:000858b8  mov 0xd3a98,r6
ram:000858be  movea 0x170,r0,r7
ram:000858c2  jarl 0x0002e340,lp
ram:000858c6  br 0x000858e0
ram:000858c8  LAB_ram_000858c8: mov r10,r6
ram:000858ca  mov r26,r7
ram:000858cc  mov r27,r17
ram:000858ce  mov r17,r8
ram:000858d0  jarl 0x00089ca6,lp
ram:000858d4  mov r28,r6
ram:000858d6  mov r25,r7
ram:000858d8  mov r24,r16
ram:000858da  mov r16,r8
ram:000858dc  jarl 0x00089ca6,lp
ram:000858e0  LAB_ram_000858e0: ld.w 0x18[sp],lp
ram:000858e4  ld.w 0x0[sp],r29
ram:000858e8  ld.w 0x4[sp],r28
ram:000858ec  ld.w 0x8[sp],r27
ram:000858f0  ld.w 0xc[sp],r26
ram:000858f4  ld.w 0x10[sp],r25
ram:000858f8  ld.w 0x14[sp],r24
ram:000858fc  addi 0x1c,sp,sp
ram:00085900  jmp [lp]
*/
