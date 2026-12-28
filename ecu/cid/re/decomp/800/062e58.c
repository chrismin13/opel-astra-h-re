// CTypewriter_SetupFunctionKeys @ ram:00062e58  (916 bytes)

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
    CItem_SetText_copy(*(undefined4 *)(param_1 + 0x410),&DAT_ram_000ca998,1);
    uVar5 = 0;
    for (puVar4 = (ushort *)get_string(&language_now,0x99); *puVar4 != 0; puVar4 = puVar4 + 1) {
      local_54[uVar5] = *puVar4;
      uVar5 = uVar5 + 1 & 0xffff;
    }
    local_54[uVar5] = 0;
    if (*(short *)(param_1 + 0xc9c) != 0) {
      local_54[uVar5] = 0x20;
      iVar3 = sprintf(abStack_5c,&DAT_ram_000ca99e,*(undefined2 *)(param_1 + 0xc9c));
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
    CItem_SetText_copy(*(undefined4 *)(param_1 + 0x410),&DAT_ram_000ca998,1);
    puVar4 = (ushort *)get_string(&language_now,0x29);
    uVar2 = get_string(&language_now,0x29);
    uVar5 = ucs2_length(uVar2);
  }
  else {
    if (cVar1 != '\x02') goto LAB_ram_000631ca;
    uVar2 = CTypewriter_FunctionValid(param_1,2);
    CCursorPosition_Set(param_1 + 0xc10,0xf1,6,*(undefined4 *)(param_1 + 0x41c),
                        *(undefined2 *)
                         (&DAT_ram_000ca9e4 + ((int)*(char *)(param_1 + 0xc9f) & 0xfU) * 2),uVar2);
    uVar2 = CTypewriter_FunctionValid(param_1,4);
    CCursorPosition_Set(param_1 + 0xc24,0xf2,7,*(undefined4 *)(param_1 + 0x420),
                        *(undefined2 *)
                         (&DAT_ram_000ca9e4 +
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
                       &UNK_ram_000ca9a4 + ((int)*(char *)(param_1 + 0xc9f) & 0xfU) * 2,1);
    CItem_SetText_copy(*(undefined4 *)(param_1 + 0x420),
                       &UNK_ram_000ca9c4 + ((int)((int)*(char *)(param_1 + 0xc9f) & 0xf0U) >> 4) * 2
                       ,1);
    CItem_SetText_copy(*(undefined4 *)(param_1 + 0x414),&DAT_ram_000ca99a,1);
    CItem_SetText_copy(*(undefined4 *)(param_1 + 0x418),&DAT_ram_000ca99c,1);
    CItem_SetText_copy(*(undefined4 *)(param_1 + 0x410),&DAT_ram_000ca998,1);
    puVar4 = (ushort *)get_string(&language_now,0x29);
    uVar2 = get_string(&language_now,0x29);
    uVar5 = ucs2_length(uVar2);
  }
  CItem_SetText_copy(*(undefined4 *)(param_1 + 0x424),puVar4,uVar5);
LAB_ram_000631ca:
  *(undefined1 *)(param_1 + 0x48f) = uVar7;
  return;
}


/* ---- disassembly ----
ram:00062e58  addi -0x64,sp,sp
ram:00062e5c  st.w lp,0x60[sp]
ram:00062e60  st.w r25,0x5c[sp]
ram:00062e64  st.w r26,0x58[sp]
ram:00062e68  st.w r27,0x54[sp]
ram:00062e6c  st.w r28,0x50[sp]
ram:00062e70  st.w r29,0x4c[sp]
ram:00062e74  mov r6,r29
ram:00062e76  ld.bu 0x484[r29],r17
ram:00062e7a  mov 0x0,r28
ram:00062e7c  cmp r0,r17
ram:00062e7e  bne 0x00062e84
ram:00062e80  jr 0x000631ce
ram:00062e84  LAB_ram_00062e84: mov 0xca998,r25
ram:00062e8a  mov 0x10c1ea0,r26
ram:00062e90  mov 0x1,r7
ram:00062e92  jarl 0x00062e48,lp
ram:00062e96  movea 0xbfc,r29,r6
ram:00062e9a  ld.w 0x434[r29],r9
ram:00062e9e  st.w r0,0x0[sp]
ram:00062ea2  st.w r10,0x4[sp]
ram:00062ea6  movea 0xf0,r0,r7
ram:00062eaa  mov 0xc,r8
ram:00062eac  jarl 0x00062c78,lp
ram:00062eb0  ld.bu 0x7e[r29],r8
ram:00062eb4  ld.w 0x434[r29],r6
ram:00062eb8  mov 0x1,r28
ram:00062eba  zxb r28
ram:00062ebc  movea 0x80,r29,r7
ram:00062ec0  jarl 0x0005fe38,lp
ram:00062ec4  ld.bu 0x185[r29],r10
ram:00062ec8  cmp 0x1,r10
ram:00062eca  bc 0x00062ede
ram:00062ecc  bne 0x00062ed2
ram:00062ece  jr 0x00062fcc
ram:00062ed2  LAB_ram_00062ed2: cmp 0x2,r10
ram:00062ed4  bne 0x00062eda
ram:00062ed6  jr 0x00063046
ram:00062eda  LAB_ram_00062eda: jr 0x000631ca
ram:00062ede  LAB_ram_00062ede: mov r29,r6
ram:00062ee0  movea 0x20,r0,r7
ram:00062ee4  jarl 0x00062e48,lp
ram:00062ee8  movea 0xc10,r29,r6
ram:00062eec  ld.w 0x410[r29],r9
ram:00062ef0  st.w r0,0x0[sp]
ram:00062ef4  st.w r10,0x4[sp]
ram:00062ef8  movea 0xf5,r0,r7
ram:00062efc  mov 0x3,r8
ram:00062efe  jarl 0x00062c78,lp
ram:00062f02  add 0x2,r28
ram:00062f04  mov r29,r6
ram:00062f06  movea 0x80,r0,r7
ram:00062f0a  jarl 0x00062e48,lp
ram:00062f0e  movea 0xc24,r29,r6
ram:00062f12  ld.w 0x424[r29],r9
ram:00062f16  st.w r0,0x0[sp]
ram:00062f1a  st.w r10,0x4[sp]
ram:00062f1e  movea 0xf7,r0,r7
ram:00062f22  mov 0x8,r8
ram:00062f24  jarl 0x00062c78,lp
ram:00062f28  ld.w 0x410[r29],r6
ram:00062f2c  zxb r28
ram:00062f2e  mov r25,r7
ram:00062f30  mov 0x1,r8
ram:00062f32  jarl 0x0005fe38,lp
ram:00062f36  mov 0x0,r27
ram:00062f38  mov r26,r6
ram:00062f3a  movea 0x99,r0,r7
ram:00062f3e  jarl 0x000a2afa,lp
ram:00062f42  br 0x00062f54
ram:00062f44  LAB_ram_00062f44: mov r27,r11
ram:00062f46  shl 0x1,r11
ram:00062f48  add sp,r11
ram:00062f4a  st.h r12,0x10[r11]
ram:00062f4e  add 0x2,r10
ram:00062f50  add 0x1,r27
ram:00062f52  zxh r27
ram:00062f54  LAB_ram_00062f54: ld.hu 0x0[r10],r12
ram:00062f58  mov r12,r11
ram:00062f5a  cmp r0,r11
ram:00062f5c  bne 0x00062f44
ram:00062f5e  mov r27,r13
ram:00062f60  shl 0x1,r13
ram:00062f62  add sp,r13
ram:00062f64  st.h r11,0x10[r13]
ram:00062f68  ld.hu 0xc9c[r29],r11
ram:00062f6c  addi 0x10,r13,r13
ram:00062f70  cmp r0,r11
ram:00062f72  be 0x00062fb6
ram:00062f74  add 0x1,r27
ram:00062f76  movea 0x20,r0,r10
ram:00062f7a  st.h r10,0x0[r13]
ram:00062f7e  ld.hu 0xc9c[r29],r8
ram:00062f82  zxh r27
ram:00062f84  movea 0x8,sp,r6
ram:00062f88  mov 0xca99e,r7
ram:00062f8e  jarl 0x000b7532,lp
ram:00062f92  mov r10,r15
ram:00062f94  mov 0x0,r14
ram:00062f96  br 0x00062fb2
ram:00062f98  LAB_ram_00062f98: mov r14,r12
ram:00062f9a  add sp,r12
ram:00062f9c  ld.b 0x8[r12],r10
ram:00062fa0  mov r27,r16
ram:00062fa2  shl 0x1,r16
ram:00062fa4  add sp,r16
ram:00062fa6  zxb r10
ram:00062fa8  st.h r10,0x10[r16]
ram:00062fac  add 0x1,r27
ram:00062fae  zxh r27
ram:00062fb0  add 0x1,r14
ram:00062fb2  LAB_ram_00062fb2: cmp r15,r14
ram:00062fb4  blt 0x00062f98
ram:00062fb6  LAB_ram_00062fb6: mov r27,r16
ram:00062fb8  shl 0x1,r16
ram:00062fba  movea 0x10,sp,r25
ram:00062fbe  add sp,r16
ram:00062fc0  st.h r0,0x10[r16]
ram:00062fc4  mov r27,r8
ram:00062fc6  zxb r8
ram:00062fc8  jr 0x000631c0
ram:00062fcc  LAB_ram_00062fcc: mov r29,r6
ram:00062fce  movea 0x20,r0,r7
ram:00062fd2  jarl 0x00062e48,lp
ram:00062fd6  movea 0xc10,r29,r6
ram:00062fda  ld.w 0x410[r29],r9
ram:00062fde  st.w r0,0x0[sp]
ram:00062fe2  st.w r10,0x4[sp]
ram:00062fe6  movea 0xf5,r0,r7
ram:00062fea  mov 0x3,r8
ram:00062fec  jarl 0x00062c78,lp
ram:00062ff0  add 0x2,r28
ram:00062ff2  mov r29,r6
ram:00062ff4  movea 0x40,r0,r7
ram:00062ff8  jarl 0x00062e48,lp
ram:00062ffc  movea 0xc24,r29,r6
ram:00063000  ld.w 0x424[r29],r9
ram:00063004  st.w r0,0x0[sp]
ram:00063008  st.w r10,0x4[sp]
ram:0006300c  movea 0xf6,r0,r7
ram:00063010  mov 0x8,r8
ram:00063012  jarl 0x00062c78,lp
ram:00063016  ld.w 0x410[r29],r6
ram:0006301a  zxb r28
ram:0006301c  mov r25,r7
ram:0006301e  mov 0x1,r8
ram:00063020  jarl 0x0005fe38,lp
ram:00063024  mov r26,r6
ram:00063026  movea 0x29,r0,r7
ram:0006302a  jarl 0x000a2afa,lp
ram:0006302e  mov r10,r25
ram:00063030  mov r26,r6
ram:00063032  movea 0x29,r0,r7
ram:00063036  jarl 0x000a2afa,lp
ram:0006303a  mov r10,r6
ram:0006303c  jarl 0x00038474,lp
ram:00063040  mov r10,r8
ram:00063042  jr 0x000631c0
ram:00063046  LAB_ram_00063046: mov 0xca9a4,r27
ram:0006304c  mov r29,r6
ram:0006304e  mov 0x2,r7
ram:00063050  jarl 0x00062e48,lp
ram:00063054  ld.b 0xc9f[r29],r13
ram:00063058  movea 0xc10,r29,r6
ram:0006305c  ld.w 0x41c[r29],r9
ram:00063060  andi 0xf,r13,r12
ram:00063064  shl 0x1,r12
ram:00063066  add r27,r12
ram:00063068  ld.hu 0x40[r12],r15
ram:0006306c  movea 0xf1,r0,r7
ram:00063070  st.w r10,0x4[sp]
ram:00063074  mov 0x6,r8
ram:00063076  st.w r15,0x0[sp]
ram:0006307a  jarl 0x00062c78,lp
ram:0006307e  add 0x6,r28
ram:00063080  mov r29,r6
ram:00063082  mov 0x4,r7
ram:00063084  jarl 0x00062e48,lp
ram:00063088  ld.b 0xc9f[r29],r12
ram:0006308c  ld.w 0x420[r29],r9
ram:00063090  movea 0xc24,r29,r6
ram:00063094  andi 0xf0,r12,r16
ram:00063098  sar 0x4,r16
ram:0006309a  shl 0x1,r16
ram:0006309c  add r27,r16
ram:0006309e  ld.hu 0x40[r16],r12
ram:000630a2  mov 0x7,r8
ram:000630a4  st.w r10,0x4[sp]
ram:000630a8  movea 0xf2,r0,r7
ram:000630ac  st.w r12,0x0[sp]
ram:000630b0  jarl 0x00062c78,lp
ram:000630b4  mov r29,r6
ram:000630b6  mov 0x8,r7
ram:000630b8  jarl 0x00062e48,lp
ram:000630bc  movea 0xc38,r29,r6
ram:000630c0  ld.w 0x414[r29],r9
ram:000630c4  st.w r0,0x0[sp]
ram:000630c8  st.w r10,0x4[sp]
ram:000630cc  movea 0xf3,r0,r7
ram:000630d0  mov 0x4,r8
ram:000630d2  jarl 0x00062c78,lp
ram:000630d6  mov r29,r6
ram:000630d8  movea 0x10,r0,r7
ram:000630dc  jarl 0x00062e48,lp
ram:000630e0  movea 0xc4c,r29,r6
ram:000630e4  ld.w 0x418[r29],r9
ram:000630e8  st.w r0,0x0[sp]
ram:000630ec  st.w r10,0x4[sp]
ram:000630f0  movea 0xf4,r0,r7
ram:000630f4  mov 0x5,r8
ram:000630f6  jarl 0x00062c78,lp
ram:000630fa  mov r29,r6
ram:000630fc  movea 0x20,r0,r7
ram:00063100  jarl 0x00062e48,lp
ram:00063104  movea 0xc60,r29,r6
ram:00063108  ld.w 0x410[r29],r9
ram:0006310c  st.w r0,0x0[sp]
ram:00063110  st.w r10,0x4[sp]
ram:00063114  movea 0xf5,r0,r7
ram:00063118  mov 0x3,r8
ram:0006311a  jarl 0x00062c78,lp
ram:0006311e  mov r29,r6
ram:00063120  movea 0x40,r0,r7
ram:00063124  jarl 0x00062e48,lp
ram:00063128  movea 0xc74,r29,r6
ram:0006312c  ld.w 0x424[r29],r9
ram:00063130  st.w r0,0x0[sp]
ram:00063134  st.w r10,0x4[sp]
ram:00063138  movea 0xf6,r0,r7
ram:0006313c  mov 0x8,r8
ram:0006313e  jarl 0x00062c78,lp
ram:00063142  ld.b 0xc9f[r29],r11
ram:00063146  zxb r28
ram:00063148  ld.w 0x41c[r29],r6
ram:0006314c  mov 0x1,r8
ram:0006314e  andi 0xf,r11,r7
ram:00063152  shl 0x1,r7
ram:00063154  add r27,r7
ram:00063156  jarl 0x0005fe38,lp
ram:0006315a  ld.b 0xc9f[r29],r12
ram:0006315e  ld.w 0x420[r29],r6
ram:00063162  mov 0x1,r8
ram:00063164  addi 0x20,r27,r7
ram:00063168  andi 0xf0,r12,r16
ram:0006316c  sar 0x4,r16
ram:0006316e  shl 0x1,r16
ram:00063170  add r16,r7
ram:00063172  jarl 0x0005fe38,lp
ram:00063176  ld.w 0x414[r29],r6
ram:0006317a  mov 0x1,r8
ram:0006317c  mov 0xca99a,r7
ram:00063182  jarl 0x0005fe38,lp
ram:00063186  ld.w 0x418[r29],r6
ram:0006318a  mov 0x1,r8
ram:0006318c  mov 0xca99c,r7
ram:00063192  jarl 0x0005fe38,lp
ram:00063196  ld.w 0x410[r29],r6
ram:0006319a  mov 0x1,r8
ram:0006319c  mov r25,r7
ram:0006319e  jarl 0x0005fe38,lp
ram:000631a2  mov r26,r6
ram:000631a4  movea 0x29,r0,r7
ram:000631a8  jarl 0x000a2afa,lp
ram:000631ac  mov r10,r25
ram:000631ae  mov r26,r6
ram:000631b0  movea 0x29,r0,r7
ram:000631b4  jarl 0x000a2afa,lp
ram:000631b8  mov r10,r6
ram:000631ba  jarl 0x00038474,lp
ram:000631be  mov r10,r8
ram:000631c0  LAB_ram_000631c0: ld.w 0x424[r29],r6
ram:000631c4  mov r25,r7
ram:000631c6  jarl 0x0005fe38,lp
ram:000631ca  LAB_ram_000631ca: st.b r28,0x48f[r29]
ram:000631ce  LAB_ram_000631ce: ld.w 0x5c[sp],r25
ram:000631d2  ld.w 0x58[sp],r26
ram:000631d6  ld.w 0x54[sp],r27
ram:000631da  ld.w 0x50[sp],r28
ram:000631de  ld.w 0x4c[sp],r29
ram:000631e2  ld.w 0x60[sp],lp
ram:000631e6  addi 0x64,sp,sp
ram:000631ea  jmp [lp]
*/
