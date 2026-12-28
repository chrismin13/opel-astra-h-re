// CCcPopupTyre_SetPressure @ ram:00086106  (304 bytes)

/* Shows only the item of this wheel */

void CCcPopupTyre_SetPressure(int param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 0) {
    CWodItem_SetAttribute(param_1 + 1000,0);
    CWodItem_SetAttribute(param_1 + 0x4f8,0x4000);
    CWodItem_SetAttribute(param_1 + 0x608,0x4000);
    CWodItem_SetAttribute(param_1 + 0x718,0x4000);
    iVar1 = param_1 + 1000;
  }
  else if (param_2 == 1) {
    CWodItem_SetAttribute(param_1 + 0x4f8,0);
    CWodItem_SetAttribute(param_1 + 1000,0x4000);
    CWodItem_SetAttribute(param_1 + 0x608,0x4000);
    CWodItem_SetAttribute(param_1 + 0x718,0x4000);
    iVar1 = param_1 + 0x4f8;
  }
  else if (param_2 < 3) {
    CWodItem_SetAttribute(param_1 + 0x608,0);
    CWodItem_SetAttribute(param_1 + 1000,0x4000);
    CWodItem_SetAttribute(param_1 + 0x4f8,0x4000);
    CWodItem_SetAttribute(param_1 + 0x718,0x4000);
    iVar1 = param_1 + 0x608;
  }
  else if (param_2 == 3) {
    CWodItem_SetAttribute(param_1 + 0x718,0);
    CWodItem_SetAttribute(param_1 + 1000,0x4000);
    CWodItem_SetAttribute(param_1 + 0x4f8,0x4000);
    CWodItem_SetAttribute(param_1 + 0x608,0x4000);
    iVar1 = param_1 + 0x718;
  }
  if (iVar1 == 0) {
    log_critical("assert failed line %d ",0x13c);
  }
  else {
    CWodTextItem_SetText(iVar1,param_3,param_4);
  }
  return;
}


/* ---- disassembly ----
ram:00086106  add -0x10,sp
ram:00086108  st.w lp,0xc[sp]
ram:0008610c  st.w r27,0x8[sp]
ram:00086110  st.w r28,0x4[sp]
ram:00086114  st.w r29,0x0[sp]
ram:00086118  mov r6,r29
ram:0008611a  mov r8,r27
ram:0008611c  mov r9,r28
ram:0008611e  zxb r28
ram:00086120  mov 0x0,r10
ram:00086122  mov r7,r11
ram:00086124  cmp 0x1,r11
ram:00086126  bc 0x00086132
ram:00086128  be 0x00086166
ram:0008612a  cmp 0x3,r11
ram:0008612c  bc 0x0008619a
ram:0008612e  be 0x000861ce
ram:00086130  br 0x00086200
ram:00086132  LAB_ram_00086132: movea 0x3e8,r29,r6
ram:00086136  mov 0x0,r7
ram:00086138  jarl 0x0008a598,lp
ram:0008613c  movea 0x4f8,r29,r6
ram:00086140  movea 0x4000,r0,r7
ram:00086144  jarl 0x0008a598,lp
ram:00086148  movea 0x608,r29,r6
ram:0008614c  movea 0x4000,r0,r7
ram:00086150  jarl 0x0008a598,lp
ram:00086154  movea 0x718,r29,r6
ram:00086158  movea 0x4000,r0,r7
ram:0008615c  jarl 0x0008a598,lp
ram:00086160  movea 0x3e8,r29,r10
ram:00086164  br 0x00086200
ram:00086166  LAB_ram_00086166: movea 0x4f8,r29,r6
ram:0008616a  mov 0x0,r7
ram:0008616c  jarl 0x0008a598,lp
ram:00086170  movea 0x3e8,r29,r6
ram:00086174  movea 0x4000,r0,r7
ram:00086178  jarl 0x0008a598,lp
ram:0008617c  movea 0x608,r29,r6
ram:00086180  movea 0x4000,r0,r7
ram:00086184  jarl 0x0008a598,lp
ram:00086188  movea 0x718,r29,r6
ram:0008618c  movea 0x4000,r0,r7
ram:00086190  jarl 0x0008a598,lp
ram:00086194  movea 0x4f8,r29,r10
ram:00086198  br 0x00086200
ram:0008619a  LAB_ram_0008619a: movea 0x608,r29,r6
ram:0008619e  mov 0x0,r7
ram:000861a0  jarl 0x0008a598,lp
ram:000861a4  movea 0x3e8,r29,r6
ram:000861a8  movea 0x4000,r0,r7
ram:000861ac  jarl 0x0008a598,lp
ram:000861b0  movea 0x4f8,r29,r6
ram:000861b4  movea 0x4000,r0,r7
ram:000861b8  jarl 0x0008a598,lp
ram:000861bc  movea 0x718,r29,r6
ram:000861c0  movea 0x4000,r0,r7
ram:000861c4  jarl 0x0008a598,lp
ram:000861c8  movea 0x608,r29,r10
ram:000861cc  br 0x00086200
ram:000861ce  LAB_ram_000861ce: movea 0x718,r29,r6
ram:000861d2  mov 0x0,r7
ram:000861d4  jarl 0x0008a598,lp
ram:000861d8  movea 0x3e8,r29,r6
ram:000861dc  movea 0x4000,r0,r7
ram:000861e0  jarl 0x0008a598,lp
ram:000861e4  movea 0x4f8,r29,r6
ram:000861e8  movea 0x4000,r0,r7
ram:000861ec  jarl 0x0008a598,lp
ram:000861f0  movea 0x608,r29,r6
ram:000861f4  movea 0x4000,r0,r7
ram:000861f8  jarl 0x0008a598,lp
ram:000861fc  movea 0x718,r29,r10
ram:00086200  LAB_ram_00086200: cmp r0,r10
ram:00086202  bne 0x00086214
ram:00086204  mov 0xd4c10,r6
ram:0008620a  movea 0x13c,r0,r7
ram:0008620e  jarl 0x0002e352,lp
ram:00086212  br 0x00086220
ram:00086214  LAB_ram_00086214: mov r10,r6
ram:00086216  mov r27,r7
ram:00086218  mov r28,r17
ram:0008621a  mov r17,r8
ram:0008621c  jarl 0x0008a754,lp
ram:00086220  LAB_ram_00086220: ld.w 0xc[sp],lp
ram:00086224  ld.w 0x0[sp],r29
ram:00086228  ld.w 0x4[sp],r28
ram:0008622c  ld.w 0x8[sp],r27
ram:00086230  addi 0x10,sp,sp
ram:00086234  jmp [lp]
*/
