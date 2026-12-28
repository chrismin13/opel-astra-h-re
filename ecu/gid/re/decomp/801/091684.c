// FUN_ram_00091684 @ ram:00091684  (298 bytes)

void FUN_ram_00091684(int param_1,char param_2,char param_3,char param_4,char param_5)

{
  if ((*(char *)(param_1 + 0x53) != param_2) ||
     ((*(char *)(param_1 + 0x53) != '\0' && (param_4 != *(char *)(param_1 + 0x56))))) {
    *(char *)(param_1 + 0x53) = param_2;
    *(char *)(param_1 + 0x56) = param_4;
    (**(code **)(*(int *)(param_1 + 0x70) + 0x1c))
              (*(short *)(*(int *)(param_1 + 0x70) + 0x18) + param_1,param_2);
  }
  if (*(char *)(param_1 + 0x54) == param_3) {
    if ((param_3 == '\0') || (param_5 == *(char *)(param_1 + 0x57))) {
      if (param_2 != '\0') {
        (**(code **)(*(int *)(param_1 + 0x70) + 0x2c))
                  (*(short *)(*(int *)(param_1 + 0x70) + 0x28) + param_1,param_2);
      }
    }
    else {
      *(char *)(param_1 + 0x57) = param_5;
      *(char *)(param_1 + 0x54) = param_3;
      (**(code **)(*(int *)(param_1 + 0x70) + 0x24))
                (*(short *)(*(int *)(param_1 + 0x70) + 0x20) + param_1,param_3,param_5);
    }
  }
  else {
    *(char *)(param_1 + 0x57) = param_5;
    *(char *)(param_1 + 0x54) = param_3;
    (**(code **)(*(int *)(param_1 + 0x70) + 0x24))
              (*(short *)(*(int *)(param_1 + 0x70) + 0x20) + param_1,param_3,param_5);
  }
  return;
}


/* ---- disassembly ----
ram:00091684  addi -0x14,sp,sp
ram:00091688  st.w lp,0x10[sp]
ram:0009168c  st.w r26,0xc[sp]
ram:00091690  st.w r27,0x8[sp]
ram:00091694  st.w r28,0x4[sp]
ram:00091698  st.w r29,0x0[sp]
ram:0009169c  mov r6,r29
ram:0009169e  mov r7,r27
ram:000916a0  zxb r27
ram:000916a2  mov r8,r28
ram:000916a4  zxb r28
ram:000916a6  zxb r9
ram:000916a8  ld.bu 0x14[sp],r26
ram:000916ac  ld.bu 0x53[r29],r17
ram:000916b0  mov r27,r16
ram:000916b2  cmp r16,r17
ram:000916b4  bne 0x000916c8
ram:000916b6  ld.bu 0x53[r29],r15
ram:000916ba  cmp r0,r15
ram:000916bc  be 0x000916f2
ram:000916be  mov r9,r14
ram:000916c0  ld.bu 0x56[r29],r13
ram:000916c4  cmp r13,r14
ram:000916c6  be 0x000916f2
ram:000916c8  LAB_ram_000916c8: st.b r27,0x53[r29]
ram:000916cc  st.b r9,0x56[r29]
ram:000916d0  ld.w 0x70[r29],r13
ram:000916d4  addi 0x18,r13,r13
ram:000916d8  ld.h 0x0[r13],r11
ram:000916dc  mov r11,r12
ram:000916de  add r29,r12
ram:000916e0  mov r12,r6
ram:000916e2  mov r27,r10
ram:000916e4  mov r10,r7
ram:000916e6  ld.w 0x4[r13],r17
ram:000916ea  mov 0x916f2,lp
ram:000916f0  jmp [r17]
ram:000916f2  LAB_ram_000916f2: ld.bu 0x54[r29],r16
ram:000916f6  mov r28,r15
ram:000916f8  cmp r15,r16
ram:000916fa  be 0x0009172c
ram:000916fc  st.b r26,0x57[r29]
ram:00091700  st.b r28,0x54[r29]
ram:00091704  ld.w 0x70[r29],r10
ram:00091708  addi 0x20,r10,r10
ram:0009170c  ld.h 0x0[r10],r13
ram:00091710  mov r13,r14
ram:00091712  add r29,r14
ram:00091714  mov r14,r6
ram:00091716  mov r28,r12
ram:00091718  mov r12,r7
ram:0009171a  mov r26,r11
ram:0009171c  mov r11,r8
ram:0009171e  ld.w 0x4[r10],r10
ram:00091722  mov 0x9172a,lp
ram:00091728  jmp [r10]
ram:0009172a  br 0x00091794
ram:0009172c  LAB_ram_0009172c: mov r28,r17
ram:0009172e  cmp r0,r17
ram:00091730  be 0x0009176c
ram:00091732  mov r26,r16
ram:00091734  ld.bu 0x57[r29],r15
ram:00091738  cmp r15,r16
ram:0009173a  be 0x0009176c
ram:0009173c  st.b r26,0x57[r29]
ram:00091740  st.b r28,0x54[r29]
ram:00091744  ld.w 0x70[r29],r10
ram:00091748  addi 0x20,r10,r10
ram:0009174c  ld.h 0x0[r10],r13
ram:00091750  mov r13,r14
ram:00091752  add r29,r14
ram:00091754  mov r14,r6
ram:00091756  mov r28,r12
ram:00091758  mov r12,r7
ram:0009175a  mov r26,r11
ram:0009175c  mov r11,r8
ram:0009175e  ld.w 0x4[r10],r10
ram:00091762  mov 0x9176a,lp
ram:00091768  jmp [r10]
ram:0009176a  br 0x00091794
ram:0009176c  LAB_ram_0009176c: mov r27,r17
ram:0009176e  cmp r0,r17
ram:00091770  be 0x00091794
ram:00091772  ld.w 0x70[r29],r10
ram:00091776  addi 0x28,r10,r10
ram:0009177a  ld.h 0x0[r10],r15
ram:0009177e  mov r15,r16
ram:00091780  add r29,r16
ram:00091782  mov r16,r6
ram:00091784  mov r27,r14
ram:00091786  mov r14,r7
ram:00091788  ld.w 0x4[r10],r13
ram:0009178c  mov 0x91794,lp
ram:00091792  jmp [r13]
ram:00091794  LAB_ram_00091794: ld.w 0x10[sp],lp
ram:00091798  ld.w 0x0[sp],r29
ram:0009179c  ld.w 0x4[sp],r28
ram:000917a0  ld.w 0x8[sp],r27
ram:000917a4  ld.w 0xc[sp],r26
ram:000917a8  addi 0x14,sp,sp
ram:000917ac  jmp [lp]
*/
