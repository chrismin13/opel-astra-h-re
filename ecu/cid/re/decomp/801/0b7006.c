// GUI_MEMDEV_Draw @ ram:000b7006  (348 bytes)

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
ram:000b7006  addi -0x2c,sp,sp
ram:000b700a  st.w lp,0x28[sp]
ram:000b700e  st.w r24,0x18[sp]
ram:000b7012  st.w r25,0x14[sp]
ram:000b7016  st.w r26,0x10[sp]
ram:000b701a  st.w r27,0xc[sp]
ram:000b701e  st.w r23,0x1c[sp]
ram:000b7022  mov r7,r23
ram:000b7024  st.w r22,0x20[sp]
ram:000b7028  mov r8,r22
ram:000b702a  st.w r28,0x8[sp]
ram:000b702e  mov r9,r28
ram:000b7030  st.w r21,0x24[sp]
ram:000b7034  ld.w 0x2c[sp],r21
ram:000b7038  st.w r29,0x4[sp]
ram:000b703c  mov r6,r29
ram:000b703e  cmp r0,r29
ram:000b7040  be 0x000b708e
ram:000b7042  ld.h 0x0[r29],r17
ram:000b7046  mov r0,r27
ram:000b7048  mov 0x0,r16
ram:000b704a  cmp r0,r17
ram:000b704c  ble 0x000b7050
ram:000b704e  mov r17,r27
ram:000b7050  LAB_ram_000b7050: ld.h 0x2[r29],r15
ram:000b7054  mov r0,r26
ram:000b7056  mov 0x0,r14
ram:000b7058  cmp r0,r15
ram:000b705a  ble 0x000b705e
ram:000b705c  mov r15,r26
ram:000b705e  LAB_ram_000b705e: jarl 0x000b7914,lp
ram:000b7062  ld.h 0x4[r29],r6
ram:000b7066  addi -0x1,r10,r7
ram:000b706a  jarl 0x000b6ffa,lp
ram:000b706e  mov r10,r25
ram:000b7070  jarl 0x000b790e,lp
ram:000b7074  ld.h 0x6[r29],r6
ram:000b7078  addi -0x1,r10,r7
ram:000b707c  jarl 0x000b6ffa,lp
ram:000b7080  sub r27,r25
ram:000b7082  addi 0x1,r25,r29
ram:000b7086  sub r26,r10
ram:000b7088  addi 0x1,r10,r24
ram:000b708c  br 0x000b709e
ram:000b708e  LAB_ram_000b708e: mov r29,r27
ram:000b7090  mov 0x0,r26
ram:000b7092  jarl 0x000b7914,lp
ram:000b7096  mov r10,r29
ram:000b7098  jarl 0x000b790e,lp
ram:000b709c  mov r10,r24
ram:000b709e  LAB_ram_000b709e: cmp r0,r28
ram:000b70a0  bne 0x000b70a6
ram:000b70a2  mov r24,r28
ram:000b70a4  subr r0,r28
ram:000b70a6  LAB_ram_000b70a6: cmp r0,r29
ram:000b70a8  ble 0x000b70ae
ram:000b70aa  cmp r0,r24
ram:000b70ac  bgt 0x000b70b2
ram:000b70ae  LAB_ram_000b70ae: mov 0x0,r10
ram:000b70b0  br 0x000b7134
ram:000b70b2  LAB_ram_000b70b2: mov r27,r6
ram:000b70b4  mov r26,r7
ram:000b70b6  mov r29,r8
ram:000b70b8  mov r28,r9
ram:000b70ba  st.w r21,0x0[sp]
ram:000b70be  jarl 0x000b6dfc,lp
ram:000b70c2  mov r10,r29
ram:000b70c4  cmp r0,r29
ram:000b70c6  bne 0x000b70d8
ram:000b70c8  mov r22,r6
ram:000b70ca  movhi 0xb,r0,lp
ram:000b70ce  movea 0x70d4,lp,lp
ram:000b70d2  jmp [r23]
ram:000b70d4  mov 0x1,r10
ram:000b70d6  br 0x000b7134
ram:000b70d8  LAB_ram_000b70d8: mov r29,r6
ram:000b70da  jarl 0x000b71a6,lp
ram:000b70de  mov r10,r28
ram:000b70e0  mov r29,r6
ram:000b70e2  jarl 0x000b6b18,lp
ram:000b70e6  mov 0x0,r25
ram:000b70e8  br 0x000b7122
ram:000b70ea  LAB_ram_000b70ea: mov r24,r7
ram:000b70ec  sub r25,r7
ram:000b70ee  cmp r28,r7
ram:000b70f0  bge 0x000b70f8
ram:000b70f2  mov r29,r6
ram:000b70f4  jarl 0x000b71d0,lp
ram:000b70f8  LAB_ram_000b70f8: cmp r0,r25
ram:000b70fa  be 0x000b710e
ram:000b70fc  mov r29,r6
ram:000b70fe  mov r27,r7
ram:000b7100  mov r25,r8
ram:000b7102  add r26,r8
ram:000b7104  jarl 0x000b720a,lp
ram:000b7108  mov r29,r6
ram:000b710a  jarl 0x000b7162,lp
ram:000b710e  LAB_ram_000b710e: mov r22,r6
ram:000b7110  movhi 0xb,r0,lp
ram:000b7114  movea 0x711a,lp,lp
ram:000b7118  jmp [r23]
ram:000b711a  mov r29,r6
ram:000b711c  jarl 0x000b6c64,lp
ram:000b7120  add r28,r25
ram:000b7122  LAB_ram_000b7122: cmp r24,r25
ram:000b7124  blt 0x000b70ea
ram:000b7126  mov r29,r6
ram:000b7128  jarl 0x000b6ec6,lp
ram:000b712c  mov 0x0,r6
ram:000b712e  jarl 0x000b6b18,lp
ram:000b7132  mov 0x0,r10
ram:000b7134  LAB_ram_000b7134: ld.w 0x24[sp],r21
ram:000b7138  ld.w 0x20[sp],r22
ram:000b713c  ld.w 0x1c[sp],r23
ram:000b7140  ld.w 0x18[sp],r24
ram:000b7144  ld.w 0x14[sp],r25
ram:000b7148  ld.w 0x10[sp],r26
ram:000b714c  ld.w 0xc[sp],r27
ram:000b7150  ld.w 0x8[sp],r28
ram:000b7154  ld.w 0x4[sp],r29
ram:000b7158  ld.w 0x28[sp],lp
ram:000b715c  addi 0x2c,sp,sp
ram:000b7160  jmp [lp]
*/
