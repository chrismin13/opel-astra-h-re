// GL_DrawBitmap @ ram:000b0818  (290 bytes)

/* Bitmap through its own draw method or LCD_DrawBitmap */

void GL_DrawBitmap(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 6);
  uVar2 = GUI_SetDrawMode(0);
  if ((iVar4 == 0) || (*(char *)(iVar4 + 4) == '\0')) {
    uVar1 = uVar2 & 0xfffffffd;
  }
  else {
    uVar1 = uVar2 | 2;
  }
  GUI_SetDrawMode(uVar1);
  if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
    puVar3 = (undefined1 *)LCD_GetPalette(*(undefined4 *)(param_1 + 6));
    if ((puVar3 == (undefined1 *)0x0) && (puVar3 = &g_lcd_bk_index, param_1[3] != 1)) {
      puVar3 = (undefined1 *)0x0;
    }
    LCD_DrawBitmap(param_2,param_3,*param_1,param_1[1],1,1,param_1[3],param_1[2],
                   *(undefined4 *)(param_1 + 4),puVar3);
  }
  else {
    (*(code *)**(undefined4 **)(param_1 + 8))
              (param_2,param_3,*param_1,param_1[1],*(undefined4 *)(param_1 + 4),
               *(undefined4 *)(param_1 + 6),1,1);
  }
  GUI_SetDrawMode(uVar2);
  return;
}


/* ---- disassembly ----
ram:000b0818  addi -0x30,sp,sp
ram:000b081c  st.w lp,0x2c[sp]
ram:000b0820  st.w r26,0x24[sp]
ram:000b0824  mov r7,r26
ram:000b0826  st.w r25,0x28[sp]
ram:000b082a  mov r8,r25
ram:000b082c  st.w r27,0x20[sp]
ram:000b0830  st.w r28,0x1c[sp]
ram:000b0834  st.w r29,0x18[sp]
ram:000b0838  mov r6,r29
ram:000b083a  ld.w 0xc[r29],r27
ram:000b083e  mov 0x0,r6
ram:000b0840  jarl 0x000b0e70,lp
ram:000b0844  mov r10,r28
ram:000b0846  cmp r0,r27
ram:000b0848  be 0x000b0858
ram:000b084a  ld.b 0x4[r27],r17
ram:000b084e  cmp r0,r17
ram:000b0850  be 0x000b0858
ram:000b0852  ori 0x2,r28,r6
ram:000b0856  br 0x000b085c
ram:000b0858  LAB_ram_000b0858: mov -0x3,r6
ram:000b085a  and r28,r6
ram:000b085c  LAB_ram_000b085c: jarl 0x000b0e70,lp
ram:000b0860  ld.w 0x10[r29],r16
ram:000b0864  cmp r0,r16
ram:000b0866  be 0x000b08ac
ram:000b0868  mov r26,r6
ram:000b086a  ld.w 0x8[r29],r13
ram:000b086e  mov r25,r7
ram:000b0870  ld.h 0x0[r29],r15
ram:000b0874  ld.h 0x2[r29],r14
ram:000b0878  st.w r13,0x0[sp]
ram:000b087c  ld.w 0xc[r29],r12
ram:000b0880  andi 0xffff,r15,r15
ram:000b0884  mov r15,r8
ram:000b0886  andi 0xffff,r14,r14
ram:000b088a  st.w r12,0x4[sp]
ram:000b088e  mov 0x1,r11
ram:000b0890  st.w r11,0x8[sp]
ram:000b0894  mov 0x1,r10
ram:000b0896  st.w r10,0xc[sp]
ram:000b089a  ld.w 0x0[r16],r17
ram:000b089e  mov r14,r9
ram:000b08a0  movhi 0xb,r0,lp
ram:000b08a4  movea 0x8aa,lp,lp
ram:000b08a8  jmp [r17]
ram:000b08aa  br 0x000b0916
ram:000b08ac  LAB_ram_000b08ac: ld.w 0xc[r29],r6
ram:000b08b0  jarl 0x000b2420,lp
ram:000b08b4  mov r10,r12
ram:000b08b6  cmp r0,r12
ram:000b08b8  bne 0x000b08d0
ram:000b08ba  ld.h 0x6[r29],r16
ram:000b08be  movhi 0x10d,r0,r12
ram:000b08c2  movea 0x46b4,r12,r12
ram:000b08c6  andi 0xffff,r16,r16
ram:000b08ca  cmp 0x1,r16
ram:000b08cc  be 0x000b08d0
ram:000b08ce  mov 0x0,r12
ram:000b08d0  LAB_ram_000b08d0: ld.h 0x0[r29],r8
ram:000b08d4  ld.h 0x2[r29],r9
ram:000b08d8  mov 0x1,r13
ram:000b08da  st.w r13,0x0[sp]
ram:000b08de  st.w r13,0x4[sp]
ram:000b08e2  ld.h 0x6[r29],r11
ram:000b08e6  andi 0xffff,r11,r11
ram:000b08ea  st.w r11,0x8[sp]
ram:000b08ee  ld.h 0x4[r29],r10
ram:000b08f2  mov r26,r6
ram:000b08f4  mov r25,r7
ram:000b08f6  andi 0xffff,r10,r10
ram:000b08fa  st.w r10,0xc[sp]
ram:000b08fe  ld.w 0x8[r29],r17
ram:000b0902  st.w r12,0x14[sp]
ram:000b0906  andi 0xffff,r8,r8
ram:000b090a  andi 0xffff,r9,r9
ram:000b090e  st.w r17,0x10[sp]
ram:000b0912  jarl 0x000b1f2c,lp
ram:000b0916  LAB_ram_000b0916: mov r28,r6
ram:000b0918  jarl 0x000b0e70,lp
ram:000b091c  ld.w 0x28[sp],r25
ram:000b0920  ld.w 0x24[sp],r26
ram:000b0924  ld.w 0x20[sp],r27
ram:000b0928  ld.w 0x1c[sp],r28
ram:000b092c  ld.w 0x18[sp],r29
ram:000b0930  ld.w 0x2c[sp],lp
ram:000b0934  addi 0x30,sp,sp
ram:000b0938  jmp [lp]
*/
