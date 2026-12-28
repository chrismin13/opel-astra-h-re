// GUI_MEMDEV_Draw @ ram:000b6156  (348 bytes)

/* Draws through a band-sized memory device */

undefined4
GUI_MEMDEV_Draw(short *param_1,code *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == (short *)0x0) {
    iVar6 = 0;
    iVar1 = LCD_GetVXSize();
    iVar2 = LCD_GetVYSize();
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    if (0 < *param_1) {
      iVar7 = (int)*param_1;
    }
    iVar6 = 0;
    if (0 < param_1[1]) {
      iVar6 = (int)param_1[1];
    }
    iVar1 = LCD_GetVXSize();
    iVar1 = gui_min((int)param_1[2],iVar1 + -1);
    iVar2 = LCD_GetVYSize();
    iVar2 = gui_min((int)param_1[3],iVar2 + -1);
    iVar1 = (iVar1 - iVar7) + 1;
    iVar2 = (iVar2 - iVar6) + 1;
  }
  if (param_4 == 0) {
    param_4 = -iVar2;
  }
  if ((iVar1 < 1) || (iVar2 < 1)) {
    uVar3 = 0;
  }
  else {
    iVar1 = GUI_MEMDEV_CreateEx(iVar7,iVar6,iVar1,param_4,param_5);
    if (iVar1 == 0) {
      (*param_2)(param_3);
      uVar3 = 1;
    }
    else {
      iVar4 = GUI_MEMDEV_GetYSize(iVar1);
      GUI_MEMDEV_Select(iVar1);
      for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + iVar4) {
        if (iVar2 - iVar5 < iVar4) {
          GUI_MEMDEV_ReduceYSize(iVar1);
        }
        if (iVar5 != 0) {
          GUI_MEMDEV_SetOrg(iVar1,iVar7,iVar5 + iVar6);
          GUI_MEMDEV_Clear(iVar1);
        }
        (*param_2)(param_3);
        GUI_MEMDEV_CopyToLCD(iVar1);
      }
      GUI_MEMDEV_Delete(iVar1);
      GUI_MEMDEV_Select(0);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000b6156  addi -0x2c,sp,sp
ram:000b615a  st.w lp,0x28[sp]
ram:000b615e  st.w r24,0x18[sp]
ram:000b6162  st.w r25,0x14[sp]
ram:000b6166  st.w r26,0x10[sp]
ram:000b616a  st.w r27,0xc[sp]
ram:000b616e  st.w r23,0x1c[sp]
ram:000b6172  mov r7,r23
ram:000b6174  st.w r22,0x20[sp]
ram:000b6178  mov r8,r22
ram:000b617a  st.w r28,0x8[sp]
ram:000b617e  mov r9,r28
ram:000b6180  st.w r21,0x24[sp]
ram:000b6184  ld.w 0x2c[sp],r21
ram:000b6188  st.w r29,0x4[sp]
ram:000b618c  mov r6,r29
ram:000b618e  cmp r0,r29
ram:000b6190  be 0x000b61de
ram:000b6192  ld.h 0x0[r29],r17
ram:000b6196  mov r0,r27
ram:000b6198  mov 0x0,r16
ram:000b619a  cmp r0,r17
ram:000b619c  ble 0x000b61a0
ram:000b619e  mov r17,r27
ram:000b61a0  LAB_ram_000b61a0: ld.h 0x2[r29],r15
ram:000b61a4  mov r0,r26
ram:000b61a6  mov 0x0,r14
ram:000b61a8  cmp r0,r15
ram:000b61aa  ble 0x000b61ae
ram:000b61ac  mov r15,r26
ram:000b61ae  LAB_ram_000b61ae: jarl 0x000b6a64,lp
ram:000b61b2  ld.h 0x4[r29],r6
ram:000b61b6  addi -0x1,r10,r7
ram:000b61ba  jarl 0x000b614a,lp
ram:000b61be  mov r10,r25
ram:000b61c0  jarl 0x000b6a5e,lp
ram:000b61c4  ld.h 0x6[r29],r6
ram:000b61c8  addi -0x1,r10,r7
ram:000b61cc  jarl 0x000b614a,lp
ram:000b61d0  sub r27,r25
ram:000b61d2  addi 0x1,r25,r29
ram:000b61d6  sub r26,r10
ram:000b61d8  addi 0x1,r10,r24
ram:000b61dc  br 0x000b61ee
ram:000b61de  LAB_ram_000b61de: mov r29,r27
ram:000b61e0  mov 0x0,r26
ram:000b61e2  jarl 0x000b6a64,lp
ram:000b61e6  mov r10,r29
ram:000b61e8  jarl 0x000b6a5e,lp
ram:000b61ec  mov r10,r24
ram:000b61ee  LAB_ram_000b61ee: cmp r0,r28
ram:000b61f0  bne 0x000b61f6
ram:000b61f2  mov r24,r28
ram:000b61f4  subr r0,r28
ram:000b61f6  LAB_ram_000b61f6: cmp r0,r29
ram:000b61f8  ble 0x000b61fe
ram:000b61fa  cmp r0,r24
ram:000b61fc  bgt 0x000b6202
ram:000b61fe  LAB_ram_000b61fe: mov 0x0,r10
ram:000b6200  br 0x000b6284
ram:000b6202  LAB_ram_000b6202: mov r27,r6
ram:000b6204  mov r26,r7
ram:000b6206  mov r29,r8
ram:000b6208  mov r28,r9
ram:000b620a  st.w r21,0x0[sp]
ram:000b620e  jarl 0x000b5f4c,lp
ram:000b6212  mov r10,r29
ram:000b6214  cmp r0,r29
ram:000b6216  bne 0x000b6228
ram:000b6218  mov r22,r6
ram:000b621a  movhi 0xb,r0,lp
ram:000b621e  movea 0x6224,lp,lp
ram:000b6222  jmp [r23]
ram:000b6224  mov 0x1,r10
ram:000b6226  br 0x000b6284
ram:000b6228  LAB_ram_000b6228: mov r29,r6
ram:000b622a  jarl 0x000b62f6,lp
ram:000b622e  mov r10,r28
ram:000b6230  mov r29,r6
ram:000b6232  jarl 0x000b5c68,lp
ram:000b6236  mov 0x0,r25
ram:000b6238  br 0x000b6272
ram:000b623a  LAB_ram_000b623a: mov r24,r7
ram:000b623c  sub r25,r7
ram:000b623e  cmp r28,r7
ram:000b6240  bge 0x000b6248
ram:000b6242  mov r29,r6
ram:000b6244  jarl 0x000b6320,lp
ram:000b6248  LAB_ram_000b6248: cmp r0,r25
ram:000b624a  be 0x000b625e
ram:000b624c  mov r29,r6
ram:000b624e  mov r27,r7
ram:000b6250  mov r25,r8
ram:000b6252  add r26,r8
ram:000b6254  jarl 0x000b635a,lp
ram:000b6258  mov r29,r6
ram:000b625a  jarl 0x000b62b2,lp
ram:000b625e  LAB_ram_000b625e: mov r22,r6
ram:000b6260  movhi 0xb,r0,lp
ram:000b6264  movea 0x626a,lp,lp
ram:000b6268  jmp [r23]
ram:000b626a  mov r29,r6
ram:000b626c  jarl 0x000b5db4,lp
ram:000b6270  add r28,r25
ram:000b6272  LAB_ram_000b6272: cmp r24,r25
ram:000b6274  blt 0x000b623a
ram:000b6276  mov r29,r6
ram:000b6278  jarl 0x000b6016,lp
ram:000b627c  mov 0x0,r6
ram:000b627e  jarl 0x000b5c68,lp
ram:000b6282  mov 0x0,r10
ram:000b6284  LAB_ram_000b6284: ld.w 0x24[sp],r21
ram:000b6288  ld.w 0x20[sp],r22
ram:000b628c  ld.w 0x1c[sp],r23
ram:000b6290  ld.w 0x18[sp],r24
ram:000b6294  ld.w 0x14[sp],r25
ram:000b6298  ld.w 0x10[sp],r26
ram:000b629c  ld.w 0xc[sp],r27
ram:000b62a0  ld.w 0x8[sp],r28
ram:000b62a4  ld.w 0x4[sp],r29
ram:000b62a8  ld.w 0x28[sp],lp
ram:000b62ac  addi 0x2c,sp,sp
ram:000b62b0  jmp [lp]
*/
