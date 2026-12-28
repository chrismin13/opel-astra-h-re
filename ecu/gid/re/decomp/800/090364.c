// FUN_ram_00090364 @ ram:00090364  (1440 bytes)

void FUN_ram_00090364(int param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_2 + 1);
  if (bVar1 == 0xbf) {
    (**(code **)(*(int *)(param_1 + 0x70) + 0x6c))
              (*(short *)(*(int *)(param_1 + 0x70) + 0x68) + param_1,*(undefined1 *)(param_2 + 3));
  }
  else if (bVar1 == 0x80) {
    if ((*(int *)(param_1 + 0x60) == 0) || (7 < (uint)((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4)))
    {
      if ((*(int *)(param_1 + 100) != 0) && ((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4 == 8)) {
        (**(code **)(**(int **)(param_1 + 100) + 0x1c))
                  ((int)*(short *)(**(int **)(param_1 + 100) + 0x18) + *(int *)(param_1 + 100),
                   *(undefined1 *)(param_2 + 3));
      }
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x60) + 0x2c))
                ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x28) + *(int *)(param_1 + 0x60),
                 (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
                 *(undefined1 *)(param_2 + 3));
    }
    (**(code **)(*(int *)(param_1 + 0x70) + 0x5c))
              (*(short *)(*(int *)(param_1 + 0x70) + 0x58) + param_1,
               (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
               *(undefined1 *)(param_2 + 3));
  }
  else if (bVar1 == 0x82) {
    if ((*(int *)(param_1 + 0x60) != 0) && ((uint)((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4) < 8))
    {
      (**(code **)(**(int **)(param_1 + 0x60) + 0x34))
                ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x30) + *(int *)(param_1 + 0x60),
                 (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,0,*(undefined1 *)(param_2 + 3),param_2,7)
      ;
    }
    (**(code **)(*(int *)(param_1 + 0x70) + 0x5c))
              (*(short *)(*(int *)(param_1 + 0x70) + 0x58) + param_1,
               (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
               (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4);
  }
  else if (bVar1 == 0xa3) {
    if ((*(int *)(param_1 + 0x60) != 0) && ((uint)((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4) < 8))
    {
      (**(code **)(**(int **)(param_1 + 0x60) + 0x3c))
                ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x38) + *(int *)(param_1 + 0x60),
                 (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
                 *(undefined1 *)(param_2 + 3),param_2,7);
    }
  }
  else if (bVar1 != 0x93) {
    if (bVar1 == 0xb0) {
      if (*(int *)(param_1 + 0x60) != 0) {
        (**(code **)(**(int **)(param_1 + 0x60) + 0x44))
                  ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x40) + *(int *)(param_1 + 0x60),
                   CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3)),0,param_2,7);
      }
    }
    else if (bVar1 == 0x83) {
      if ((*(int *)(param_1 + 0x60) == 0) || (7 < (uint)((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4))
         ) {
        if ((*(int *)(param_1 + 100) != 0) && ((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4 == 8)) {
          (**(code **)(**(int **)(param_1 + 100) + 0x1c))
                    ((int)*(short *)(**(int **)(param_1 + 100) + 0x18) + *(int *)(param_1 + 100),
                     *(undefined1 *)(param_2 + 3));
        }
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x60) + 0x34))
                  ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x30) + *(int *)(param_1 + 0x60),
                   (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
                   *(undefined1 *)(param_2 + 3),param_2,7);
      }
      (**(code **)(*(int *)(param_1 + 0x70) + 0x5c))
                (*(short *)(*(int *)(param_1 + 0x70) + 0x58) + param_1,
                 (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
                 *(undefined1 *)(param_2 + 3));
    }
    else if (bVar1 == 0x90) {
      if ((*(int *)(param_1 + 0x60) == 0) || (7 < (uint)((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4))
         ) {
        if ((*(int *)(param_1 + 100) != 0) && ((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4 == 8)) {
          (**(code **)(**(int **)(param_1 + 100) + 0x3c))
                    ((int)*(short *)(**(int **)(param_1 + 100) + 0x38) + *(int *)(param_1 + 100),
                     *(undefined1 *)(param_2 + 3));
          (**(code **)(*(int *)(param_1 + 0x70) + 0x74))
                    (*(short *)(*(int *)(param_1 + 0x70) + 0x70) + param_1,
                     (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(undefined1 *)(param_2 + 3));
        }
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x60) + 0x4c))
                  ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x48) + *(int *)(param_1 + 0x60),
                   (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(undefined1 *)(param_2 + 3));
        (**(code **)(*(int *)(param_1 + 0x70) + 0x74))
                  (*(short *)(*(int *)(param_1 + 0x70) + 0x70) + param_1,
                   (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(undefined1 *)(param_2 + 3));
      }
    }
    else if (bVar1 < 0x17) {
      (**(code **)(*(int *)(param_1 + 0x70) + 0x14))
                (*(short *)(*(int *)(param_1 + 0x70) + 0x10) + param_1,
                 *(char *)(param_2 + 2) == '\x01');
    }
  }
  return;
}


/* ---- disassembly ----
ram:00090364  addi -0x18,sp,sp
ram:00090368  st.w lp,0x14[sp]
ram:0009036c  st.w r27,0x10[sp]
ram:00090370  st.w r28,0xc[sp]
ram:00090374  st.w r29,0x8[sp]
ram:00090378  mov r6,r29
ram:0009037a  mov r7,r13
ram:0009037c  ld.bu 0x1[r13],r11
ram:00090380  mov r11,r17
ram:00090382  addi -0xbf,r17,r0
ram:00090386  bne 0x000903b0
ram:00090388  ld.w 0x70[r29],r10
ram:0009038c  addi 0x68,r10,r10
ram:00090390  ld.h 0x0[r10],r15
ram:00090394  mov r15,r16
ram:00090396  add r29,r16
ram:00090398  mov r16,r6
ram:0009039a  ld.bu 0x3[r13],r14
ram:0009039e  mov r14,r7
ram:000903a0  ld.w 0x4[r10],r13
ram:000903a4  mov 0x903ac,lp
ram:000903aa  jmp [r13]
ram:000903ac  jr 0x000908ee
ram:000903b0  LAB_ram_000903b0: mov r11,r12
ram:000903b2  addi -0x80,r12,r0
ram:000903b6  be 0x000903bc
ram:000903b8  jr 0x000904b8
ram:000903bc  LAB_ram_000903bc: mov r13,r28
ram:000903be  ld.w 0x60[r29],r11
ram:000903c2  cmp r0,r11
ram:000903c4  be 0x00090428
ram:000903c6  ld.bu 0x2[r28],r10
ram:000903ca  andi 0xf0,r10,r17
ram:000903ce  mov r17,r16
ram:000903d0  sar 0x4,r16
ram:000903d2  cmp 0x8,r16
ram:000903d4  bge 0x00090428
ram:000903d6  ld.w 0x60[r29],r15
ram:000903da  ld.w 0x0[r15],r27
ram:000903de  addi 0x28,r27,r27
ram:000903e2  ld.h 0x0[r27],r13
ram:000903e6  ld.w 0x60[r29],r12
ram:000903ea  mov r13,r14
ram:000903ec  add r12,r14
ram:000903ee  mov r14,r6
ram:000903f0  ld.bu 0x2[r28],r11
ram:000903f4  andi 0xf0,r11,r10
ram:000903f8  mov r10,r17
ram:000903fa  sar 0x4,r17
ram:000903fc  mov r17,r16
ram:000903fe  zxb r16
ram:00090400  mov r16,r15
ram:00090402  mov r15,r7
ram:00090404  ld.bu 0x2[r28],r14
ram:00090408  andi 0xf,r14,r13
ram:0009040c  mov r13,r12
ram:0009040e  zxb r12
ram:00090410  mov r12,r11
ram:00090412  mov r11,r8
ram:00090414  ld.bu 0x3[r28],r10
ram:00090418  mov r10,r9
ram:0009041a  ld.w 0x4[r27],r17
ram:0009041e  mov 0x90426,lp
ram:00090424  jmp [r17]
ram:00090426  br 0x0009046c
ram:00090428  LAB_ram_00090428: ld.w 0x64[r29],r16
ram:0009042c  cmp r0,r16
ram:0009042e  be 0x0009046c
ram:00090430  ld.bu 0x2[r28],r15
ram:00090434  andi 0xf0,r15,r14
ram:00090438  mov r14,r13
ram:0009043a  sar 0x4,r13
ram:0009043c  cmp 0x8,r13
ram:0009043e  bne 0x0009046c
ram:00090440  ld.w 0x64[r29],r12
ram:00090444  ld.w 0x0[r12],r12
ram:00090448  addi 0x18,r12,r12
ram:0009044c  ld.w 0x64[r29],r11
ram:00090450  ld.h 0x0[r12],r17
ram:00090454  mov r17,r10
ram:00090456  add r11,r10
ram:00090458  mov r10,r6
ram:0009045a  ld.bu 0x3[r28],r16
ram:0009045e  mov r16,r7
ram:00090460  ld.w 0x4[r12],r15
ram:00090464  mov 0x9046c,lp
ram:0009046a  jmp [r15]
ram:0009046c  LAB_ram_0009046c: ld.w 0x70[r29],r27
ram:00090470  addi 0x58,r27,r27
ram:00090474  ld.h 0x0[r27],r13
ram:00090478  mov r13,r14
ram:0009047a  add r29,r14
ram:0009047c  mov r14,r6
ram:0009047e  ld.bu 0x2[r28],r12
ram:00090482  andi 0xf0,r12,r11
ram:00090486  mov r11,r10
ram:00090488  sar 0x4,r10
ram:0009048a  mov r10,r17
ram:0009048c  zxb r17
ram:0009048e  mov r17,r16
ram:00090490  mov r16,r7
ram:00090492  ld.bu 0x2[r28],r15
ram:00090496  andi 0xf,r15,r14
ram:0009049a  mov r14,r13
ram:0009049c  zxb r13
ram:0009049e  mov r13,r12
ram:000904a0  mov r12,r8
ram:000904a2  ld.bu 0x3[r28],r11
ram:000904a6  mov r11,r9
ram:000904a8  ld.w 0x4[r27],r10
ram:000904ac  mov 0x904b4,lp
ram:000904b2  jmp [r10]
ram:000904b4  jr 0x000908ee
ram:000904b8  LAB_ram_000904b8: mov r11,r17
ram:000904ba  addi -0x82,r17,r0
ram:000904be  bne 0x00090580
ram:000904c0  mov r13,r28
ram:000904c2  ld.w 0x60[r29],r16
ram:000904c6  cmp r0,r16
ram:000904c8  be 0x00090526
ram:000904ca  ld.bu 0x2[r28],r15
ram:000904ce  andi 0xf0,r15,r14
ram:000904d2  mov r14,r13
ram:000904d4  sar 0x4,r13
ram:000904d6  cmp 0x8,r13
ram:000904d8  bge 0x00090526
ram:000904da  ld.w 0x60[r29],r12
ram:000904de  ld.w 0x0[r12],r27
ram:000904e2  addi 0x30,r27,r27
ram:000904e6  ld.h 0x0[r27],r10
ram:000904ea  ld.w 0x60[r29],r17
ram:000904ee  mov r10,r11
ram:000904f0  add r17,r11
ram:000904f2  mov r11,r6
ram:000904f4  ld.bu 0x2[r28],r16
ram:000904f8  andi 0xf0,r16,r15
ram:000904fc  mov r15,r14
ram:000904fe  sar 0x4,r14
ram:00090500  mov r14,r13
ram:00090502  zxb r13
ram:00090504  mov r13,r12
ram:00090506  mov r12,r7
ram:00090508  ld.bu 0x3[r28],r11
ram:0009050c  mov r11,r9
ram:0009050e  st.w r28,0x0[sp]
ram:00090512  mov 0x7,r10
ram:00090514  st.w r10,0x4[sp]
ram:00090518  mov 0x0,r8
ram:0009051a  ld.w 0x4[r27],r17
ram:0009051e  mov 0x90526,lp
ram:00090524  jmp [r17]
ram:00090526  LAB_ram_00090526: ld.w 0x70[r29],r27
ram:0009052a  addi 0x58,r27,r27
ram:0009052e  ld.h 0x0[r27],r15
ram:00090532  mov r15,r16
ram:00090534  add r29,r16
ram:00090536  mov r16,r6
ram:00090538  ld.bu 0x2[r28],r14
ram:0009053c  andi 0xf0,r14,r13
ram:00090540  mov r13,r12
ram:00090542  sar 0x4,r12
ram:00090544  mov r12,r11
ram:00090546  zxb r11
ram:00090548  mov r11,r10
ram:0009054a  mov r10,r7
ram:0009054c  ld.bu 0x2[r28],r17
ram:00090550  andi 0xf,r17,r16
ram:00090554  mov r16,r15
ram:00090556  zxb r15
ram:00090558  mov r15,r14
ram:0009055a  mov r14,r8
ram:0009055c  ld.bu 0x2[r28],r13
ram:00090560  andi 0xf0,r13,r12
ram:00090564  mov r12,r11
ram:00090566  sar 0x4,r11
ram:00090568  mov r11,r10
ram:0009056a  zxb r10
ram:0009056c  mov r10,r17
ram:0009056e  mov r17,r9
ram:00090570  ld.w 0x4[r27],r16
ram:00090574  mov 0x9057c,lp
ram:0009057a  jmp [r16]
ram:0009057c  jr 0x000908ee
ram:00090580  LAB_ram_00090580: mov r11,r15
ram:00090582  addi -0xa3,r15,r0
ram:00090586  bne 0x00090608
ram:00090588  mov r13,r28
ram:0009058a  ld.w 0x60[r29],r14
ram:0009058e  cmp r0,r14
ram:00090590  bne 0x00090596
ram:00090592  jr 0x000908ee
ram:00090596  LAB_ram_00090596: ld.bu 0x2[r28],r13
ram:0009059a  andi 0xf0,r13,r12
ram:0009059e  mov r12,r11
ram:000905a0  sar 0x4,r11
ram:000905a2  cmp 0x8,r11
ram:000905a4  blt 0x000905aa
ram:000905a6  jr 0x000908ee
ram:000905aa  LAB_ram_000905aa: ld.w 0x60[r29],r10
ram:000905ae  ld.w 0x0[r10],r27
ram:000905b2  addi 0x38,r27,r27
ram:000905b6  ld.h 0x0[r27],r16
ram:000905ba  ld.w 0x60[r29],r15
ram:000905be  mov r16,r17
ram:000905c0  add r15,r17
ram:000905c2  mov r17,r6
ram:000905c4  ld.bu 0x2[r28],r14
ram:000905c8  andi 0xf0,r14,r13
ram:000905cc  mov r13,r12
ram:000905ce  sar 0x4,r12
ram:000905d0  mov r12,r11
ram:000905d2  zxb r11
ram:000905d4  mov r11,r10
ram:000905d6  mov r10,r7
ram:000905d8  ld.bu 0x2[r28],r17
ram:000905dc  andi 0xf,r17,r16
ram:000905e0  mov r16,r15
ram:000905e2  zxb r15
ram:000905e4  mov r15,r14
ram:000905e6  mov r14,r8
ram:000905e8  ld.bu 0x3[r28],r13
ram:000905ec  mov r13,r9
ram:000905ee  st.w r28,0x0[sp]
ram:000905f2  mov 0x7,r12
ram:000905f4  st.w r12,0x4[sp]
ram:000905f8  ld.w 0x4[r27],r11
ram:000905fc  mov 0x90604,lp
ram:00090602  jmp [r11]
ram:00090604  jr 0x000908ee
ram:00090608  LAB_ram_00090608: mov r11,r10
ram:0009060a  addi -0x93,r10,r0
ram:0009060e  bne 0x00090614
ram:00090610  jr 0x000908ee
ram:00090614  LAB_ram_00090614: mov r11,r17
ram:00090616  addi -0xb0,r17,r0
ram:0009061a  bne 0x0009068a
ram:0009061c  mov r13,r27
ram:0009061e  ld.w 0x60[r29],r16
ram:00090622  cmp r0,r16
ram:00090624  bne 0x0009062a
ram:00090626  jr 0x000908ee
ram:0009062a  LAB_ram_0009062a: ld.w 0x60[r29],r15
ram:0009062e  ld.w 0x0[r15],r28
ram:00090632  addi 0x40,r28,r28
ram:00090636  ld.h 0x0[r28],r13
ram:0009063a  ld.w 0x60[r29],r12
ram:0009063e  mov r13,r14
ram:00090640  add r12,r14
ram:00090642  mov r14,r6
ram:00090644  ld.bu 0x2[r27],r11
ram:00090648  mov r11,r10
ram:0009064a  mov r10,r17
ram:0009064c  shl 0x8,r17
ram:0009064e  movea 0x2,r27,r15
ram:00090652  addi 0x1,r15,r16
ram:00090656  ld.bu 0x0[r16],r14
ram:0009065a  andi 0xff,r14,r13
ram:0009065e  mov r13,r12
ram:00090660  zxh r12
ram:00090662  mov r12,r11
ram:00090664  mov r11,r10
ram:00090666  or r17,r10
ram:00090668  mov r10,r16
ram:0009066a  zxh r16
ram:0009066c  mov r16,r15
ram:0009066e  mov r15,r7
ram:00090670  mov r27,r9
ram:00090672  mov 0x7,r14
ram:00090674  st.w r14,0x0[sp]
ram:00090678  mov 0x0,r8
ram:0009067a  ld.w 0x4[r28],r13
ram:0009067e  mov 0x90686,lp
ram:00090684  jmp [r13]
ram:00090686  jr 0x000908ee
ram:0009068a  LAB_ram_0009068a: mov r11,r12
ram:0009068c  addi -0x83,r12,r0
ram:00090690  be 0x00090696
ram:00090692  jr 0x0009079c
ram:00090696  LAB_ram_00090696: mov r13,r28
ram:00090698  ld.w 0x60[r29],r11
ram:0009069c  cmp r0,r11
ram:0009069e  be 0x0009070c
ram:000906a0  ld.bu 0x2[r28],r10
ram:000906a4  andi 0xf0,r10,r17
ram:000906a8  mov r17,r16
ram:000906aa  sar 0x4,r16
ram:000906ac  cmp 0x8,r16
ram:000906ae  bge 0x0009070c
ram:000906b0  ld.w 0x60[r29],r15
ram:000906b4  ld.w 0x0[r15],r27
ram:000906b8  addi 0x30,r27,r27
ram:000906bc  ld.h 0x0[r27],r13
ram:000906c0  ld.w 0x60[r29],r12
ram:000906c4  mov r13,r14
ram:000906c6  add r12,r14
ram:000906c8  mov r14,r6
ram:000906ca  ld.bu 0x2[r28],r11
ram:000906ce  andi 0xf0,r11,r10
ram:000906d2  mov r10,r17
ram:000906d4  sar 0x4,r17
ram:000906d6  mov r17,r16
ram:000906d8  zxb r16
ram:000906da  mov r16,r15
ram:000906dc  mov r15,r7
ram:000906de  ld.bu 0x2[r28],r14
ram:000906e2  andi 0xf,r14,r13
ram:000906e6  mov r13,r12
ram:000906e8  zxb r12
ram:000906ea  mov r12,r11
ram:000906ec  mov r11,r8
ram:000906ee  ld.bu 0x3[r28],r10
ram:000906f2  mov r10,r9
ram:000906f4  st.w r28,0x0[sp]
ram:000906f8  mov 0x7,r17
ram:000906fa  st.w r17,0x4[sp]
ram:000906fe  ld.w 0x4[r27],r16
ram:00090702  mov 0x9070a,lp
ram:00090708  jmp [r16]
ram:0009070a  br 0x00090750
ram:0009070c  LAB_ram_0009070c: ld.w 0x64[r29],r15
ram:00090710  cmp r0,r15
ram:00090712  be 0x00090750
ram:00090714  ld.bu 0x2[r28],r14
ram:00090718  andi 0xf0,r14,r13
ram:0009071c  mov r13,r12
ram:0009071e  sar 0x4,r12
ram:00090720  cmp 0x8,r12
ram:00090722  bne 0x00090750
ram:00090724  ld.w 0x64[r29],r11
ram:00090728  ld.w 0x0[r11],r11
ram:0009072c  addi 0x18,r11,r11
ram:00090730  ld.w 0x64[r29],r10
ram:00090734  ld.h 0x0[r11],r16
ram:00090738  mov r16,r17
ram:0009073a  add r10,r17
ram:0009073c  mov r17,r6
ram:0009073e  ld.bu 0x3[r28],r15
ram:00090742  mov r15,r7
ram:00090744  ld.w 0x4[r11],r14
ram:00090748  mov 0x90750,lp
ram:0009074e  jmp [r14]
ram:00090750  LAB_ram_00090750: ld.w 0x70[r29],r27
ram:00090754  addi 0x58,r27,r27
ram:00090758  ld.h 0x0[r27],r12
ram:0009075c  mov r12,r13
ram:0009075e  add r29,r13
ram:00090760  mov r13,r6
ram:00090762  ld.bu 0x2[r28],r11
ram:00090766  andi 0xf0,r11,r10
ram:0009076a  mov r10,r17
ram:0009076c  sar 0x4,r17
ram:0009076e  mov r17,r16
ram:00090770  zxb r16
ram:00090772  mov r16,r15
ram:00090774  mov r15,r7
ram:00090776  ld.bu 0x2[r28],r14
ram:0009077a  andi 0xf,r14,r13
ram:0009077e  mov r13,r12
ram:00090780  zxb r12
ram:00090782  mov r12,r11
ram:00090784  mov r11,r8
ram:00090786  ld.bu 0x3[r28],r10
ram:0009078a  mov r10,r9
ram:0009078c  ld.w 0x4[r27],r17
ram:00090790  mov 0x90798,lp
ram:00090796  jmp [r17]
ram:00090798  jr 0x000908ee
ram:0009079c  LAB_ram_0009079c: mov r11,r16
ram:0009079e  addi -0x90,r16,r0
ram:000907a2  be 0x000907a8
ram:000907a4  jr 0x000908ba
ram:000907a8  LAB_ram_000907a8: mov r13,r28
ram:000907aa  ld.w 0x60[r29],r15
ram:000907ae  cmp r0,r15
ram:000907b0  be 0x0009083c
ram:000907b2  ld.bu 0x2[r28],r14
ram:000907b6  andi 0xf0,r14,r13
ram:000907ba  mov r13,r12
ram:000907bc  sar 0x4,r12
ram:000907be  cmp 0x8,r12
ram:000907c0  bge 0x0009083c
ram:000907c2  ld.w 0x60[r29],r11
ram:000907c6  ld.w 0x0[r11],r9
ram:000907ca  addi 0x48,r9,r9
ram:000907ce  ld.h 0x0[r9],r17
ram:000907d2  ld.w 0x60[r29],r16
ram:000907d6  mov r17,r10
ram:000907d8  add r16,r10
ram:000907da  mov r10,r6
ram:000907dc  ld.bu 0x2[r28],r15
ram:000907e0  andi 0xf0,r15,r14
ram:000907e4  mov r14,r13
ram:000907e6  sar 0x4,r13
ram:000907e8  mov r13,r12
ram:000907ea  zxb r12
ram:000907ec  mov r12,r11
ram:000907ee  mov r11,r7
ram:000907f0  ld.bu 0x3[r28],r10
ram:000907f4  mov r10,r8
ram:000907f6  ld.w 0x4[r9],r17
ram:000907fa  mov 0x90802,lp
ram:00090800  jmp [r17]
ram:00090802  ld.w 0x70[r29],r9
ram:00090806  addi 0x70,r9,r9
ram:0009080a  ld.h 0x0[r9],r15
ram:0009080e  mov r15,r16
ram:00090810  add r29,r16
ram:00090812  mov r16,r6
ram:00090814  ld.bu 0x2[r28],r14
ram:00090818  andi 0xf0,r14,r13
ram:0009081c  mov r13,r12
ram:0009081e  sar 0x4,r12
ram:00090820  mov r12,r11
ram:00090822  zxb r11
ram:00090824  mov r11,r10
ram:00090826  mov r10,r7
ram:00090828  ld.bu 0x3[r28],r17
ram:0009082c  mov r17,r8
ram:0009082e  ld.w 0x4[r9],r16
ram:00090832  mov 0x9083a,lp
ram:00090838  jmp [r16]
ram:0009083a  br 0x000908ee
ram:0009083c  LAB_ram_0009083c: ld.w 0x64[r29],r15
ram:00090840  cmp r0,r15
ram:00090842  be 0x000908ee
ram:00090844  ld.bu 0x2[r28],r14
ram:00090848  andi 0xf0,r14,r13
ram:0009084c  mov r13,r12
ram:0009084e  sar 0x4,r12
ram:00090850  cmp 0x8,r12
ram:00090852  bne 0x000908ee
ram:00090854  ld.w 0x64[r29],r11
ram:00090858  ld.w 0x0[r11],r9
ram:0009085c  addi 0x38,r9,r9
ram:00090860  ld.h 0x0[r9],r17
ram:00090864  ld.w 0x64[r29],r16
ram:00090868  mov r17,r10
ram:0009086a  add r16,r10
ram:0009086c  mov r10,r6
ram:0009086e  ld.bu 0x3[r28],r15
ram:00090872  mov r15,r7
ram:00090874  ld.w 0x4[r9],r14
ram:00090878  mov 0x90880,lp
ram:0009087e  jmp [r14]
ram:00090880  ld.w 0x70[r29],r9
ram:00090884  addi 0x70,r9,r9
ram:00090888  ld.h 0x0[r9],r12
ram:0009088c  mov r12,r13
ram:0009088e  add r29,r13
ram:00090890  mov r13,r6
ram:00090892  ld.bu 0x2[r28],r11
ram:00090896  andi 0xf0,r11,r10
ram:0009089a  mov r10,r17
ram:0009089c  sar 0x4,r17
ram:0009089e  mov r17,r16
ram:000908a0  zxb r16
ram:000908a2  mov r16,r15
ram:000908a4  mov r15,r7
ram:000908a6  ld.bu 0x3[r28],r14
ram:000908aa  mov r14,r8
ram:000908ac  ld.w 0x4[r9],r13
ram:000908b0  mov 0x908b8,lp
ram:000908b6  jmp [r13]
ram:000908b8  br 0x000908ee
ram:000908ba  LAB_ram_000908ba: mov r11,r12
ram:000908bc  addi -0x17,r12,r0
ram:000908c0  bc 0x000908ee
ram:000908c2  ld.w 0x70[r29],r12
ram:000908c6  addi 0x10,r12,r12
ram:000908ca  ld.h 0x0[r12],r10
ram:000908ce  mov r10,r11
ram:000908d0  add r29,r11
ram:000908d2  mov r11,r6
ram:000908d4  ld.bu 0x2[r13],r17
ram:000908d8  cmp 0x1,r17
ram:000908da  setfe r10
ram:000908de  mov r10,r16
ram:000908e0  mov r16,r7
ram:000908e2  ld.w 0x4[r12],r15
ram:000908e6  mov 0x908ee,lp
ram:000908ec  jmp [r15]
ram:000908ee  LAB_ram_000908ee: ld.w 0x14[sp],lp
ram:000908f2  ld.w 0x8[sp],r29
ram:000908f6  ld.w 0xc[sp],r28
ram:000908fa  ld.w 0x10[sp],r27
ram:000908fe  addi 0x18,sp,sp
ram:00090902  jmp [lp]
*/
