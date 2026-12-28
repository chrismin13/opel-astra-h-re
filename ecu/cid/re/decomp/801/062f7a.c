// CTypewriter_SetupFunctionKeys @ ram:00062f7a  (916 bytes)

/* key sets: 0 delete + list count, 1 delete + OK, 2 shift, symbols, left, right, delete, OK */

void CTypewriter_SetupFunctionKeys(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  byte abStack_5c [8];
  ushort local_54 [30];
  
  if (*(char *)(param_1 + 0x484) == '\0') {
    return;
  }
  uVar2 = CTypewriter_FunctionValid(param_1,1);
  CCursorPosition_Set(param_1 + 0xbfc,0xf0,0xc,*(undefined4 *)(param_1 + 0x434),0,uVar2);
  uVar7 = 1;
  CItem_SetText_copy(*(undefined4 *)(param_1 + 0x434),param_1 + 0x80,*(undefined1 *)(param_1 + 0x7e)
                    );
  cVar1 = *(char *)(param_1 + 0x185);
  if (cVar1 == '\0') {
    uVar2 = CTypewriter_FunctionValid(param_1,0x20);
    CCursorPosition_Set(param_1 + 0xc10,0xf5,3,*(undefined4 *)(param_1 + 0x410),0,uVar2);
    uVar2 = CTypewriter_FunctionValid(param_1,0x80);
    CCursorPosition_Set(param_1 + 0xc24,0xf7,8,*(undefined4 *)(param_1 + 0x424),0,uVar2);
    uVar7 = 3;
    CItem_SetText_copy(*(undefined4 *)(param_1 + 0x410),&DAT_ram_000cb8d4,1);
    uVar5 = 0;
    for (puVar4 = (ushort *)get_string(&language_now,0x99); *puVar4 != 0; puVar4 = puVar4 + 1) {
      local_54[uVar5] = *puVar4;
      uVar5 = uVar5 + 1 & 0xffff;
    }
    local_54[uVar5] = 0;
    if (*(short *)(param_1 + 0xc9c) != 0) {
      local_54[uVar5] = 0x20;
      iVar3 = sprintf(abStack_5c,&DAT_ram_000cb8da,*(undefined2 *)(param_1 + 0xc9c));
      for (iVar6 = 0; uVar5 = uVar5 + 1 & 0xffff, iVar6 < iVar3; iVar6 = iVar6 + 1) {
        local_54[uVar5] = (ushort)abStack_5c[iVar6];
      }
    }
    puVar4 = local_54;
    local_54[uVar5] = 0;
    uVar5 = uVar5 & 0xff;
  }
  else if (cVar1 == '\x01') {
    uVar2 = CTypewriter_FunctionValid(param_1,0x20);
    CCursorPosition_Set(param_1 + 0xc10,0xf5,3,*(undefined4 *)(param_1 + 0x410),0,uVar2);
    uVar7 = 3;
    uVar2 = CTypewriter_FunctionValid(param_1,0x40);
    CCursorPosition_Set(param_1 + 0xc24,0xf6,8,*(undefined4 *)(param_1 + 0x424),0,uVar2);
    CItem_SetText_copy(*(undefined4 *)(param_1 + 0x410),&DAT_ram_000cb8d4,1);
    puVar4 = (ushort *)get_string(&language_now,0x29);
    uVar2 = get_string(&language_now,0x29);
    uVar5 = ucs2_length(uVar2);
  }
  else {
    if (cVar1 != '\x02') goto LAB_ram_000632ec;
    uVar2 = CTypewriter_FunctionValid(param_1,2);
    CCursorPosition_Set(param_1 + 0xc10,0xf1,6,*(undefined4 *)(param_1 + 0x41c),
                        *(undefined2 *)
                         (&DAT_ram_000cb920 + ((int)*(char *)(param_1 + 0xc9f) & 0xfU) * 2),uVar2);
    uVar2 = CTypewriter_FunctionValid(param_1,4);
    CCursorPosition_Set(param_1 + 0xc24,0xf2,7,*(undefined4 *)(param_1 + 0x420),
                        *(undefined2 *)
                         (&DAT_ram_000cb920 +
                         ((int)((int)*(char *)(param_1 + 0xc9f) & 0xf0U) >> 4) * 2),uVar2);
    uVar2 = CTypewriter_FunctionValid(param_1,8);
    CCursorPosition_Set(param_1 + 0xc38,0xf3,4,*(undefined4 *)(param_1 + 0x414),0,uVar2);
    uVar2 = CTypewriter_FunctionValid(param_1,0x10);
    CCursorPosition_Set(param_1 + 0xc4c,0xf4,5,*(undefined4 *)(param_1 + 0x418),0,uVar2);
    uVar2 = CTypewriter_FunctionValid(param_1,0x20);
    CCursorPosition_Set(param_1 + 0xc60,0xf5,3,*(undefined4 *)(param_1 + 0x410),0,uVar2);
    uVar2 = CTypewriter_FunctionValid(param_1,0x40);
    CCursorPosition_Set(param_1 + 0xc74,0xf6,8,*(undefined4 *)(param_1 + 0x424),0,uVar2);
    uVar7 = 7;
    CItem_SetText_copy(*(undefined4 *)(param_1 + 0x41c),
                       &UNK_ram_000cb8e0 + ((int)*(char *)(param_1 + 0xc9f) & 0xfU) * 2,1);
    CItem_SetText_copy(*(undefined4 *)(param_1 + 0x420),
                       &UNK_ram_000cb900 + ((int)((int)*(char *)(param_1 + 0xc9f) & 0xf0U) >> 4) * 2
                       ,1);
    CItem_SetText_copy(*(undefined4 *)(param_1 + 0x414),&DAT_ram_000cb8d6,1);
    CItem_SetText_copy(*(undefined4 *)(param_1 + 0x418),&DAT_ram_000cb8d8,1);
    CItem_SetText_copy(*(undefined4 *)(param_1 + 0x410),&DAT_ram_000cb8d4,1);
    puVar4 = (ushort *)get_string(&language_now,0x29);
    uVar2 = get_string(&language_now,0x29);
    uVar5 = ucs2_length(uVar2);
  }
  CItem_SetText_copy(*(undefined4 *)(param_1 + 0x424),puVar4,uVar5);
LAB_ram_000632ec:
  *(undefined1 *)(param_1 + 0x48f) = uVar7;
  return;
}


/* ---- disassembly ----
ram:00062f7a  addi -0x64,sp,sp
ram:00062f7e  st.w lp,0x60[sp]
ram:00062f82  st.w r25,0x5c[sp]
ram:00062f86  st.w r26,0x58[sp]
ram:00062f8a  st.w r27,0x54[sp]
ram:00062f8e  st.w r28,0x50[sp]
ram:00062f92  st.w r29,0x4c[sp]
ram:00062f96  mov r6,r29
ram:00062f98  ld.bu 0x484[r29],r17
ram:00062f9c  mov 0x0,r28
ram:00062f9e  cmp r0,r17
ram:00062fa0  bne 0x00062fa6
ram:00062fa2  jr 0x000632f0
ram:00062fa6  LAB_ram_00062fa6: mov 0xcb8d4,r25
ram:00062fac  mov 0x10c27c8,r26
ram:00062fb2  mov 0x1,r7
ram:00062fb4  jarl 0x00062f6a,lp
ram:00062fb8  movea 0xbfc,r29,r6
ram:00062fbc  ld.w 0x434[r29],r9
ram:00062fc0  st.w r0,0x0[sp]
ram:00062fc4  st.w r10,0x4[sp]
ram:00062fc8  movea 0xf0,r0,r7
ram:00062fcc  mov 0xc,r8
ram:00062fce  jarl 0x00062d9a,lp
ram:00062fd2  ld.bu 0x7e[r29],r8
ram:00062fd6  ld.w 0x434[r29],r6
ram:00062fda  mov 0x1,r28
ram:00062fdc  zxb r28
ram:00062fde  movea 0x80,r29,r7
ram:00062fe2  jarl 0x0005ff5a,lp
ram:00062fe6  ld.bu 0x185[r29],r10
ram:00062fea  cmp 0x1,r10
ram:00062fec  bc 0x00063000
ram:00062fee  bne 0x00062ff4
ram:00062ff0  jr 0x000630ee
ram:00062ff4  LAB_ram_00062ff4: cmp 0x2,r10
ram:00062ff6  bne 0x00062ffc
ram:00062ff8  jr 0x00063168
ram:00062ffc  LAB_ram_00062ffc: jr 0x000632ec
ram:00063000  LAB_ram_00063000: mov r29,r6
ram:00063002  movea 0x20,r0,r7
ram:00063006  jarl 0x00062f6a,lp
ram:0006300a  movea 0xc10,r29,r6
ram:0006300e  ld.w 0x410[r29],r9
ram:00063012  st.w r0,0x0[sp]
ram:00063016  st.w r10,0x4[sp]
ram:0006301a  movea 0xf5,r0,r7
ram:0006301e  mov 0x3,r8
ram:00063020  jarl 0x00062d9a,lp
ram:00063024  add 0x2,r28
ram:00063026  mov r29,r6
ram:00063028  movea 0x80,r0,r7
ram:0006302c  jarl 0x00062f6a,lp
ram:00063030  movea 0xc24,r29,r6
ram:00063034  ld.w 0x424[r29],r9
ram:00063038  st.w r0,0x0[sp]
ram:0006303c  st.w r10,0x4[sp]
ram:00063040  movea 0xf7,r0,r7
ram:00063044  mov 0x8,r8
ram:00063046  jarl 0x00062d9a,lp
ram:0006304a  ld.w 0x410[r29],r6
ram:0006304e  zxb r28
ram:00063050  mov r25,r7
ram:00063052  mov 0x1,r8
ram:00063054  jarl 0x0005ff5a,lp
ram:00063058  mov 0x0,r27
ram:0006305a  mov r26,r6
ram:0006305c  movea 0x99,r0,r7
ram:00063060  jarl 0x000a39ac,lp
ram:00063064  br 0x00063076
ram:00063066  LAB_ram_00063066: mov r27,r11
ram:00063068  shl 0x1,r11
ram:0006306a  add sp,r11
ram:0006306c  st.h r12,0x10[r11]
ram:00063070  add 0x2,r10
ram:00063072  add 0x1,r27
ram:00063074  zxh r27
ram:00063076  LAB_ram_00063076: ld.hu 0x0[r10],r12
ram:0006307a  mov r12,r11
ram:0006307c  cmp r0,r11
ram:0006307e  bne 0x00063066
ram:00063080  mov r27,r13
ram:00063082  shl 0x1,r13
ram:00063084  add sp,r13
ram:00063086  st.h r11,0x10[r13]
ram:0006308a  ld.hu 0xc9c[r29],r11
ram:0006308e  addi 0x10,r13,r13
ram:00063092  cmp r0,r11
ram:00063094  be 0x000630d8
ram:00063096  add 0x1,r27
ram:00063098  movea 0x20,r0,r10
ram:0006309c  st.h r10,0x0[r13]
ram:000630a0  ld.hu 0xc9c[r29],r8
ram:000630a4  zxh r27
ram:000630a6  movea 0x8,sp,r6
ram:000630aa  mov 0xcb8da,r7
ram:000630b0  jarl 0x000b83e2,lp
ram:000630b4  mov r10,r15
ram:000630b6  mov 0x0,r14
ram:000630b8  br 0x000630d4
ram:000630ba  LAB_ram_000630ba: mov r14,r12
ram:000630bc  add sp,r12
ram:000630be  ld.b 0x8[r12],r10
ram:000630c2  mov r27,r16
ram:000630c4  shl 0x1,r16
ram:000630c6  add sp,r16
ram:000630c8  zxb r10
ram:000630ca  st.h r10,0x10[r16]
ram:000630ce  add 0x1,r27
ram:000630d0  zxh r27
ram:000630d2  add 0x1,r14
ram:000630d4  LAB_ram_000630d4: cmp r15,r14
ram:000630d6  blt 0x000630ba
ram:000630d8  LAB_ram_000630d8: mov r27,r16
ram:000630da  shl 0x1,r16
ram:000630dc  movea 0x10,sp,r25
ram:000630e0  add sp,r16
ram:000630e2  st.h r0,0x10[r16]
ram:000630e6  mov r27,r8
ram:000630e8  zxb r8
ram:000630ea  jr 0x000632e2
ram:000630ee  LAB_ram_000630ee: mov r29,r6
ram:000630f0  movea 0x20,r0,r7
ram:000630f4  jarl 0x00062f6a,lp
ram:000630f8  movea 0xc10,r29,r6
ram:000630fc  ld.w 0x410[r29],r9
ram:00063100  st.w r0,0x0[sp]
ram:00063104  st.w r10,0x4[sp]
ram:00063108  movea 0xf5,r0,r7
ram:0006310c  mov 0x3,r8
ram:0006310e  jarl 0x00062d9a,lp
ram:00063112  add 0x2,r28
ram:00063114  mov r29,r6
ram:00063116  movea 0x40,r0,r7
ram:0006311a  jarl 0x00062f6a,lp
ram:0006311e  movea 0xc24,r29,r6
ram:00063122  ld.w 0x424[r29],r9
ram:00063126  st.w r0,0x0[sp]
ram:0006312a  st.w r10,0x4[sp]
ram:0006312e  movea 0xf6,r0,r7
ram:00063132  mov 0x8,r8
ram:00063134  jarl 0x00062d9a,lp
ram:00063138  ld.w 0x410[r29],r6
ram:0006313c  zxb r28
ram:0006313e  mov r25,r7
ram:00063140  mov 0x1,r8
ram:00063142  jarl 0x0005ff5a,lp
ram:00063146  mov r26,r6
ram:00063148  movea 0x29,r0,r7
ram:0006314c  jarl 0x000a39ac,lp
ram:00063150  mov r10,r25
ram:00063152  mov r26,r6
ram:00063154  movea 0x29,r0,r7
ram:00063158  jarl 0x000a39ac,lp
ram:0006315c  mov r10,r6
ram:0006315e  jarl 0x00038486,lp
ram:00063162  mov r10,r8
ram:00063164  jr 0x000632e2
ram:00063168  LAB_ram_00063168: mov 0xcb8e0,r27
ram:0006316e  mov r29,r6
ram:00063170  mov 0x2,r7
ram:00063172  jarl 0x00062f6a,lp
ram:00063176  ld.b 0xc9f[r29],r13
ram:0006317a  movea 0xc10,r29,r6
ram:0006317e  ld.w 0x41c[r29],r9
ram:00063182  andi 0xf,r13,r12
ram:00063186  shl 0x1,r12
ram:00063188  add r27,r12
ram:0006318a  ld.hu 0x40[r12],r15
ram:0006318e  movea 0xf1,r0,r7
ram:00063192  st.w r10,0x4[sp]
ram:00063196  mov 0x6,r8
ram:00063198  st.w r15,0x0[sp]
ram:0006319c  jarl 0x00062d9a,lp
ram:000631a0  add 0x6,r28
ram:000631a2  mov r29,r6
ram:000631a4  mov 0x4,r7
ram:000631a6  jarl 0x00062f6a,lp
ram:000631aa  ld.b 0xc9f[r29],r12
ram:000631ae  ld.w 0x420[r29],r9
ram:000631b2  movea 0xc24,r29,r6
ram:000631b6  andi 0xf0,r12,r16
ram:000631ba  sar 0x4,r16
ram:000631bc  shl 0x1,r16
ram:000631be  add r27,r16
ram:000631c0  ld.hu 0x40[r16],r12
ram:000631c4  mov 0x7,r8
ram:000631c6  st.w r10,0x4[sp]
ram:000631ca  movea 0xf2,r0,r7
ram:000631ce  st.w r12,0x0[sp]
ram:000631d2  jarl 0x00062d9a,lp
ram:000631d6  mov r29,r6
ram:000631d8  mov 0x8,r7
ram:000631da  jarl 0x00062f6a,lp
ram:000631de  movea 0xc38,r29,r6
ram:000631e2  ld.w 0x414[r29],r9
ram:000631e6  st.w r0,0x0[sp]
ram:000631ea  st.w r10,0x4[sp]
ram:000631ee  movea 0xf3,r0,r7
ram:000631f2  mov 0x4,r8
ram:000631f4  jarl 0x00062d9a,lp
ram:000631f8  mov r29,r6
ram:000631fa  movea 0x10,r0,r7
ram:000631fe  jarl 0x00062f6a,lp
ram:00063202  movea 0xc4c,r29,r6
ram:00063206  ld.w 0x418[r29],r9
ram:0006320a  st.w r0,0x0[sp]
ram:0006320e  st.w r10,0x4[sp]
ram:00063212  movea 0xf4,r0,r7
ram:00063216  mov 0x5,r8
ram:00063218  jarl 0x00062d9a,lp
ram:0006321c  mov r29,r6
ram:0006321e  movea 0x20,r0,r7
ram:00063222  jarl 0x00062f6a,lp
ram:00063226  movea 0xc60,r29,r6
ram:0006322a  ld.w 0x410[r29],r9
ram:0006322e  st.w r0,0x0[sp]
ram:00063232  st.w r10,0x4[sp]
ram:00063236  movea 0xf5,r0,r7
ram:0006323a  mov 0x3,r8
ram:0006323c  jarl 0x00062d9a,lp
ram:00063240  mov r29,r6
ram:00063242  movea 0x40,r0,r7
ram:00063246  jarl 0x00062f6a,lp
ram:0006324a  movea 0xc74,r29,r6
ram:0006324e  ld.w 0x424[r29],r9
ram:00063252  st.w r0,0x0[sp]
ram:00063256  st.w r10,0x4[sp]
ram:0006325a  movea 0xf6,r0,r7
ram:0006325e  mov 0x8,r8
ram:00063260  jarl 0x00062d9a,lp
ram:00063264  ld.b 0xc9f[r29],r11
ram:00063268  zxb r28
ram:0006326a  ld.w 0x41c[r29],r6
ram:0006326e  mov 0x1,r8
ram:00063270  andi 0xf,r11,r7
ram:00063274  shl 0x1,r7
ram:00063276  add r27,r7
ram:00063278  jarl 0x0005ff5a,lp
ram:0006327c  ld.b 0xc9f[r29],r12
ram:00063280  ld.w 0x420[r29],r6
ram:00063284  mov 0x1,r8
ram:00063286  addi 0x20,r27,r7
ram:0006328a  andi 0xf0,r12,r16
ram:0006328e  sar 0x4,r16
ram:00063290  shl 0x1,r16
ram:00063292  add r16,r7
ram:00063294  jarl 0x0005ff5a,lp
ram:00063298  ld.w 0x414[r29],r6
ram:0006329c  mov 0x1,r8
ram:0006329e  mov 0xcb8d6,r7
ram:000632a4  jarl 0x0005ff5a,lp
ram:000632a8  ld.w 0x418[r29],r6
ram:000632ac  mov 0x1,r8
ram:000632ae  mov 0xcb8d8,r7
ram:000632b4  jarl 0x0005ff5a,lp
ram:000632b8  ld.w 0x410[r29],r6
ram:000632bc  mov 0x1,r8
ram:000632be  mov r25,r7
ram:000632c0  jarl 0x0005ff5a,lp
ram:000632c4  mov r26,r6
ram:000632c6  movea 0x29,r0,r7
ram:000632ca  jarl 0x000a39ac,lp
ram:000632ce  mov r10,r25
ram:000632d0  mov r26,r6
ram:000632d2  movea 0x29,r0,r7
ram:000632d6  jarl 0x000a39ac,lp
ram:000632da  mov r10,r6
ram:000632dc  jarl 0x00038486,lp
ram:000632e0  mov r10,r8
ram:000632e2  LAB_ram_000632e2: ld.w 0x424[r29],r6
ram:000632e6  mov r25,r7
ram:000632e8  jarl 0x0005ff5a,lp
ram:000632ec  LAB_ram_000632ec: st.b r28,0x48f[r29]
ram:000632f0  LAB_ram_000632f0: ld.w 0x5c[sp],r25
ram:000632f4  ld.w 0x58[sp],r26
ram:000632f8  ld.w 0x54[sp],r27
ram:000632fc  ld.w 0x50[sp],r28
ram:00063300  ld.w 0x4c[sp],r29
ram:00063304  ld.w 0x60[sp],lp
ram:00063308  addi 0x64,sp,sp
ram:0006330c  jmp [lp]
*/
