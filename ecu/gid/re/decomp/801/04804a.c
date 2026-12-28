// gid_dimming_set_output @ ram:0004804a  (328 bytes)

/* Dimming PWM output; 8.0.1 adds LED temperature compensation */

void gid_dimming_set_output(int param_1,uint param_2)

{
  uint uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  
  param_2 = param_2 & 0xffff;
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xdf;
  DAT_ram_fffff40e = DAT_ram_fffff40e | 0x20;
  uVar3 = FUN_ram_00047cee();
  iVar4 = FUN_ram_0004a238(uVar3);
  if (iVar4 == 0) {
    if (param_2 == 0) {
      FUN_ram_000a5f76(1,0);
    }
    else {
      iVar4 = FUN_ram_00047cee();
      sVar2 = *(short *)(iVar4 + 0x134);
      *(uint *)(param_1 + 0x1c) =
           (uint)*(byte *)(param_1 + 0x18) * 1000 +
           ((sVar2 + -0x8fc) * (uint)*(byte *)(param_1 + 0x19)) / 10;
      *(uint *)(param_1 + 0x20) =
           (uint)((int)&PTR_PTR_ram_000f4240 - *(int *)(param_1 + 0x1c)) / 1000;
      uVar1 = (*(int *)(param_1 + 0x1c) + param_2 * *(int *)(param_1 + 0x20)) / 1000;
      FUN_ram_000a5f76(1,uVar1 & 0xffff);
      iVar4 = FUN_ram_00047cee();
      FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),8);
      log_printf("GidDimming: SetOutput1: In:%d;Temp:%d;pwmLL:%d;pwmLLG:%d;",param_2,(int)sVar2,
                 *(undefined1 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x19));
      iVar4 = FUN_ram_00047cee();
      FUN_ram_0002ea64(*(undefined4 *)(iVar4 + 4),8);
      log_printf("GidDimming: SetOutput2: pwmLLR:%d;pwmLLF:%d;Out:%d",
                 *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),(int)(short)uVar1);
    }
  }
  else {
    FUN_ram_000a5f76(1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:0004804a  addi -0x18,sp,sp
ram:0004804e  st.w lp,0x14[sp]
ram:00048052  st.w r26,0x10[sp]
ram:00048056  st.w r27,0xc[sp]
ram:0004805a  st.w r28,0x8[sp]
ram:0004805e  st.w r29,0x4[sp]
ram:00048062  mov r6,r29
ram:00048064  mov r7,r28
ram:00048066  zxh r28
ram:00048068  clr1 0x5,-0xbd2[r0]
ram:0004806c  set1 0x5,-0xbf2[r0]
ram:00048070  jarl 0x00047cee,lp
ram:00048074  mov r10,r6
ram:00048076  jarl 0x0004a238,lp
ram:0004807a  cmp r0,r10
ram:0004807c  be 0x0004808a
ram:0004807e  mov r28,r17
ram:00048080  mov r17,r7
ram:00048082  mov 0x1,r6
ram:00048084  jarl 0x000a5f76,lp
ram:00048088  br 0x00048178
ram:0004808a  LAB_ram_0004808a: mov r28,r16
ram:0004808c  cmp r0,r16
ram:0004808e  bne 0x0004809a
ram:00048090  mov 0x1,r6
ram:00048092  mov 0x0,r7
ram:00048094  jarl 0x000a5f76,lp
ram:00048098  br 0x00048178
ram:0004809a  LAB_ram_0004809a: jarl 0x00047cee,lp
ram:0004809e  movea 0x12c,r10,r14
ram:000480a2  addi 0x8,r14,r15
ram:000480a6  ld.h 0x0[r15],r13
ram:000480aa  mov r13,r12
ram:000480ac  sxh r12
ram:000480ae  mov r12,r10
ram:000480b0  mov r10,r27
ram:000480b2  mov r27,r11
ram:000480b4  addi -0x8fc,r11,r10
ram:000480b8  mov r10,r16
ram:000480ba  ld.bu 0x19[r29],r15
ram:000480be  mul r15,r16,r0
ram:000480c2  mov r16,r17
ram:000480c4  mov 0xa,r13
ram:000480c6  mov r17,r14
ram:000480c8  divh r13,r14
ram:000480ca  ld.bu 0x18[r29],r11
ram:000480ce  mulhi 0x3e8,r11,r12
ram:000480d2  mov r12,r10
ram:000480d4  add r14,r10
ram:000480d6  st.w r10,0x1c[r29]
ram:000480da  mov 0xf4240,r16
ram:000480e0  ld.w 0x1c[r29],r15
ram:000480e4  mov r16,r17
ram:000480e6  sub r15,r17
ram:000480e8  mov r17,r14
ram:000480ea  movea 0x3e8,r0,r13
ram:000480ee  divu r13,r14,r0
ram:000480f2  st.w r14,0x20[r29]
ram:000480f6  ld.w 0x20[r29],r12
ram:000480fa  mov r28,r11
ram:000480fc  mulu r12,r11,r0
ram:00048100  mov r11,r12
ram:00048102  ld.w 0x1c[r29],r10
ram:00048106  add r12,r10
ram:00048108  mov r10,r17
ram:0004810a  movea 0x3e8,r0,r16
ram:0004810e  divu r16,r17,r0
ram:00048112  mov r17,r15
ram:00048114  sxh r15
ram:00048116  mov r15,r26
ram:00048118  mov r26,r14
ram:0004811a  zxh r14
ram:0004811c  mov r14,r13
ram:0004811e  mov r13,r7
ram:00048120  mov 0x1,r6
ram:00048122  jarl 0x000a5f76,lp
ram:00048126  jarl 0x00047cee,lp
ram:0004812a  ld.w 0x4[r10],r6
ram:0004812e  mov 0x8,r7
ram:00048130  jarl 0x0002ea64,lp
ram:00048134  mov r28,r12
ram:00048136  mov r12,r7
ram:00048138  mov r27,r11
ram:0004813a  mov r11,r8
ram:0004813c  ld.bu 0x18[r29],r10
ram:00048140  mov r10,r9
ram:00048142  ld.bu 0x19[r29],r17
ram:00048146  st.w r17,0x0[sp]
ram:0004814a  mov 0xcd840,r6
ram:00048150  jarl 0x0002eac0,lp
ram:00048154  jarl 0x00047cee,lp
ram:00048158  ld.w 0x4[r10],r6
ram:0004815c  mov 0x8,r7
ram:0004815e  jarl 0x0002ea64,lp
ram:00048162  ld.w 0x1c[r29],r7
ram:00048166  ld.w 0x20[r29],r8
ram:0004816a  mov r26,r16
ram:0004816c  mov r16,r9
ram:0004816e  mov 0xcd87c,r6
ram:00048174  jarl 0x0002eac0,lp
ram:00048178  LAB_ram_00048178: ld.w 0x14[sp],lp
ram:0004817c  ld.w 0x4[sp],r29
ram:00048180  ld.w 0x8[sp],r28
ram:00048184  ld.w 0xc[sp],r27
ram:00048188  ld.w 0x10[sp],r26
ram:0004818c  addi 0x18,sp,sp
ram:00048190  jmp [lp]
*/
