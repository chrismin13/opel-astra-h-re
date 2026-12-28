// CScaleText_OnPaint @ ram:0005bc08  (162 bytes)

/* Text in the item colours */

undefined4 CScaleText_OnPaint(int param_1)

{
  undefined4 uVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&local_1c,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_14 = local_1c;
  uStack_10 = uStack_18;
  if (*(char *)(param_1 + 200) == '\0') {
    if (*(char *)(param_1 + 0x6a) == '\0') {
      uVar1 = 2;
      if (*(int *)(param_1 + 0x6c) == 0) {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 4;
  }
  uVar1 = Tpl_MenuItemColor(&g_template_db,uVar1);
  CWnd_SetBkColor(param_1,0xff00ff);
  CWnd_SetColor(param_1,uVar1);
  CTextBase_DrawString(param_1,&uStack_14,param_1 + 0x9c);
  return 1;
}


/* ---- disassembly ----
ram:0005bc08  addi -0x1c,sp,sp
ram:0005bc0c  st.w lp,0x18[sp]
ram:0005bc10  st.w r28,0x14[sp]
ram:0005bc14  st.w r29,0x10[sp]
ram:0005bc18  mov r6,r29
ram:0005bc1a  ld.w 0x2c[r29],r10
ram:0005bc1e  ld.h 0x48[r10],r16
ram:0005bc22  ld.w 0x4c[r10],r15
ram:0005bc26  mov sp,r6
ram:0005bc28  mov 0x5bc34,lp
ram:0005bc2e  mov r16,r7
ram:0005bc30  add r29,r7
ram:0005bc32  jmp [r15]
ram:0005bc34  ld.w 0x0[sp],r12
ram:0005bc38  ld.w 0x4[sp],r11
ram:0005bc3c  st.w r12,0x8[sp]
ram:0005bc40  st.w r11,0xc[sp]
ram:0005bc44  ld.bu 0xc8[r29],r10
ram:0005bc48  cmp r0,r10
ram:0005bc4a  be 0x0005bc50
ram:0005bc4c  mov 0x4,r7
ram:0005bc4e  br 0x0005bc68
ram:0005bc50  LAB_ram_0005bc50: ld.bu 0x6a[r29],r17
ram:0005bc54  cmp r0,r17
ram:0005bc56  be 0x0005bc5c
ram:0005bc58  mov 0x3,r7
ram:0005bc5a  br 0x0005bc68
ram:0005bc5c  LAB_ram_0005bc5c: ld.w 0x6c[r29],r16
ram:0005bc60  mov 0x2,r7
ram:0005bc62  cmp r0,r16
ram:0005bc64  bne 0x0005bc68
ram:0005bc66  mov 0x1,r7
ram:0005bc68  LAB_ram_0005bc68: mov 0x10a9130,r6
ram:0005bc6e  jarl 0x0005d682,lp
ram:0005bc72  mov r10,r28
ram:0005bc74  mov r29,r6
ram:0005bc76  mov 0xff00ff,r7
ram:0005bc7c  jarl 0x0006748a,lp
ram:0005bc80  mov r29,r6
ram:0005bc82  mov r28,r7
ram:0005bc84  jarl 0x00067490,lp
ram:0005bc88  mov r29,r6
ram:0005bc8a  movea 0x9c,r29,r8
ram:0005bc8e  movea 0x8,sp,r7
ram:0005bc92  jarl 0x000605c0,lp
ram:0005bc96  ld.w 0x18[sp],lp
ram:0005bc9a  ld.w 0x10[sp],r29
ram:0005bc9e  ld.w 0x14[sp],r28
ram:0005bca2  mov 0x1,r10
ram:0005bca4  addi 0x1c,sp,sp
ram:0005bca8  jmp [lp]
*/
