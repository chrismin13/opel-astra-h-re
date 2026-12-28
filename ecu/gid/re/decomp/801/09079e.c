// FUN_ram_0009079e @ ram:0009079e  (560 bytes)

undefined4 FUN_ram_0009079e(int param_1,int *param_2,char param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *local_1c;
  
  sVar1 = 0;
  uVar4 = 0;
  if (*(char *)(param_1 + 0x53) == '\0') {
    uVar4 = 0;
  }
  else {
    *(int **)(param_1 + 0x60) = param_2;
    local_1c = (int *)FUN_ram_0006ea52(0x1000);
    if (local_1c != (int *)0x0) {
      if (param_3 == '\0') {
        if ((param_2 != (int *)0x0) && (local_1c != (int *)0x0)) {
          iVar2 = (**(code **)(*param_2 + 0x14))
                            ((int)*(short *)(*param_2 + 0x10) + (int)param_2,0,0,*local_1c);
          iVar3 = (**(code **)(*param_2 + 0x14))
                            ((int)*(short *)(*param_2 + 0x10) + (int)param_2,1,0,iVar2 + *local_1c);
          uVar5 = iVar2 + iVar3 & 0xffff;
          iVar2 = (**(code **)(*param_2 + 0x14))
                            ((int)*(short *)(*param_2 + 0x10) + (int)param_2,0xb,0,uVar5 + *local_1c
                            );
          uVar5 = uVar5 + iVar2;
          sVar1 = (**(code **)(*param_2 + 0x14))
                            ((int)*(short *)(*param_2 + 0x10) + (int)param_2,10,0,
                             (uVar5 & 0xffff) + *local_1c);
          sVar1 = (short)uVar5 + sVar1;
          uVar4 = 1;
        }
      }
      else if ((param_2 != (int *)0x0) && (local_1c != (int *)0x0)) {
        uVar5 = (**(code **)(*param_2 + 0x14))
                          ((int)*(short *)(*param_2 + 0x10) + (int)param_2,1,
                           *(undefined1 *)(param_1 + 0x68),*local_1c);
        iVar2 = (**(code **)(*param_2 + 0x14))
                          ((int)*(short *)(*param_2 + 0x10) + (int)param_2,0xb,
                           *(undefined1 *)(param_1 + 0x68),(uVar5 & 0xffff) + *local_1c);
        uVar5 = (uVar5 & 0xffff) + iVar2;
        sVar1 = (**(code **)(*param_2 + 0x14))
                          ((int)*(short *)(*param_2 + 0x10) + (int)param_2,10,
                           *(undefined1 *)(param_1 + 0x68),(uVar5 & 0xffff) + *local_1c);
        sVar1 = (short)uVar5 + sVar1;
        uVar4 = 1;
      }
      *(short *)(local_1c + 1) = sVar1;
      cs_post_message(0x76,&local_1c,4);
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0009079e  addi -0x1c,sp,sp
ram:000907a2  st.w lp,0x18[sp]
ram:000907a6  st.w r25,0x14[sp]
ram:000907aa  st.w r26,0x10[sp]
ram:000907ae  st.w r27,0xc[sp]
ram:000907b2  st.w r28,0x8[sp]
ram:000907b6  st.w r29,0x4[sp]
ram:000907ba  mov r6,r26
ram:000907bc  mov r7,r27
ram:000907be  mov r8,r25
ram:000907c0  zxb r25
ram:000907c2  mov 0x0,r29
ram:000907c4  mov 0x0,r28
ram:000907c6  ld.bu 0x53[r26],r17
ram:000907ca  cmp r0,r17
ram:000907cc  bne 0x000907d2
ram:000907ce  jr 0x000909a4
ram:000907d2  LAB_ram_000907d2: st.w r27,0x60[r26]
ram:000907d6  movea 0x1000,r0,r6
ram:000907da  jarl 0x0006ea52,lp
ram:000907de  mov r10,r11
ram:000907e0  st.w r11,0x0[sp]
ram:000907e4  ld.w 0x0[sp],r16
ram:000907e8  cmp r0,r16
ram:000907ea  bne 0x000907f0
ram:000907ec  jr 0x000909a8
ram:000907f0  LAB_ram_000907f0: mov r25,r15
ram:000907f2  cmp r0,r15
ram:000907f4  bne 0x000908d6
ram:000907f6  cmp r0,r27
ram:000907f8  bne 0x000907fe
ram:000907fa  jr 0x0009098c
ram:000907fe  LAB_ram_000907fe: ld.w 0x0[sp],r14
ram:00090802  cmp r0,r14
ram:00090804  bne 0x0009080a
ram:00090806  jr 0x0009098c
ram:0009080a  LAB_ram_0009080a: ld.w 0x0[r27],r28
ram:0009080e  addi 0x10,r28,r28
ram:00090812  ld.h 0x0[r28],r12
ram:00090816  mov r12,r13
ram:00090818  add r27,r13
ram:0009081a  mov r13,r6
ram:0009081c  ld.w 0x0[sp],r11
ram:00090820  ld.w 0x0[r11],r9
ram:00090824  mov 0x0,r7
ram:00090826  mov 0x0,r8
ram:00090828  ld.w 0x4[r28],r10
ram:0009082c  mov 0x90834,lp
ram:00090832  jmp [r10]
ram:00090834  mov r10,r29
ram:00090836  ld.w 0x0[r27],r28
ram:0009083a  addi 0x10,r28,r28
ram:0009083e  ld.h 0x0[r28],r16
ram:00090842  mov r16,r17
ram:00090844  add r27,r17
ram:00090846  mov r17,r6
ram:00090848  ld.w 0x0[sp],r15
ram:0009084c  ld.w 0x0[r15],r13
ram:00090850  mov r29,r14
ram:00090852  add r13,r14
ram:00090854  mov r14,r9
ram:00090856  mov 0x1,r7
ram:00090858  mov 0x0,r8
ram:0009085a  ld.w 0x4[r28],r12
ram:0009085e  mov 0x90866,lp
ram:00090864  jmp [r12]
ram:00090866  add r10,r29
ram:00090868  zxh r29
ram:0009086a  ld.w 0x0[r27],r28
ram:0009086e  addi 0x10,r28,r28
ram:00090872  ld.h 0x0[r28],r10
ram:00090876  mov r10,r11
ram:00090878  add r27,r11
ram:0009087a  mov r11,r6
ram:0009087c  ld.w 0x0[sp],r17
ram:00090880  ld.w 0x0[r17],r15
ram:00090884  mov r29,r16
ram:00090886  add r15,r16
ram:00090888  mov r16,r9
ram:0009088a  mov 0xb,r7
ram:0009088c  mov 0x0,r8
ram:0009088e  ld.w 0x4[r28],r14
ram:00090892  mov 0x9089a,lp
ram:00090898  jmp [r14]
ram:0009089a  add r10,r29
ram:0009089c  zxh r29
ram:0009089e  ld.w 0x0[r27],r28
ram:000908a2  addi 0x10,r28,r28
ram:000908a6  ld.h 0x0[r28],r12
ram:000908aa  mov r12,r13
ram:000908ac  add r27,r13
ram:000908ae  mov r13,r6
ram:000908b0  ld.w 0x0[sp],r11
ram:000908b4  ld.w 0x0[r11],r17
ram:000908b8  mov r29,r10
ram:000908ba  add r17,r10
ram:000908bc  mov r10,r9
ram:000908be  mov 0xa,r7
ram:000908c0  mov 0x0,r8
ram:000908c2  ld.w 0x4[r28],r16
ram:000908c6  mov 0x908ce,lp
ram:000908cc  jmp [r16]
ram:000908ce  add r10,r29
ram:000908d0  zxh r29
ram:000908d2  mov 0x1,r28
ram:000908d4  br 0x0009098c
ram:000908d6  LAB_ram_000908d6: cmp r0,r27
ram:000908d8  be 0x0009098c
ram:000908da  ld.w 0x0[sp],r15
ram:000908de  cmp r0,r15
ram:000908e0  be 0x0009098c
ram:000908e2  ld.w 0x0[r27],r28
ram:000908e6  addi 0x10,r28,r28
ram:000908ea  ld.h 0x0[r28],r13
ram:000908ee  mov r13,r14
ram:000908f0  add r27,r14
ram:000908f2  mov r14,r6
ram:000908f4  ld.bu 0x68[r26],r12
ram:000908f8  mov r12,r8
ram:000908fa  ld.w 0x0[sp],r11
ram:000908fe  ld.w 0x0[r11],r17
ram:00090902  mov r29,r10
ram:00090904  add r17,r10
ram:00090906  mov r10,r9
ram:00090908  mov 0x1,r7
ram:0009090a  ld.w 0x4[r28],r16
ram:0009090e  mov 0x90916,lp
ram:00090914  jmp [r16]
ram:00090916  add r10,r29
ram:00090918  zxh r29
ram:0009091a  ld.w 0x0[r27],r28
ram:0009091e  addi 0x10,r28,r28
ram:00090922  ld.h 0x0[r28],r14
ram:00090926  mov r14,r15
ram:00090928  add r27,r15
ram:0009092a  mov r15,r6
ram:0009092c  ld.bu 0x68[r26],r13
ram:00090930  mov r13,r8
ram:00090932  ld.w 0x0[sp],r12
ram:00090936  ld.w 0x0[r12],r10
ram:0009093a  mov r29,r11
ram:0009093c  add r10,r11
ram:0009093e  mov r11,r9
ram:00090940  mov 0xb,r7
ram:00090942  ld.w 0x4[r28],r17
ram:00090946  mov 0x9094e,lp
ram:0009094c  jmp [r17]
ram:0009094e  add r10,r29
ram:00090950  zxh r29
ram:00090952  ld.w 0x0[r27],r28
ram:00090956  addi 0x10,r28,r28
ram:0009095a  ld.h 0x0[r28],r15
ram:0009095e  mov r15,r16
ram:00090960  add r27,r16
ram:00090962  mov r16,r6
ram:00090964  ld.bu 0x68[r26],r14
ram:00090968  mov r14,r8
ram:0009096a  ld.w 0x0[sp],r13
ram:0009096e  ld.w 0x0[r13],r11
ram:00090972  mov r29,r12
ram:00090974  add r11,r12
ram:00090976  mov r12,r9
ram:00090978  mov 0xa,r7
ram:0009097a  ld.w 0x4[r28],r10
ram:0009097e  mov 0x90986,lp
ram:00090984  jmp [r10]
ram:00090986  add r10,r29
ram:00090988  zxh r29
ram:0009098a  mov 0x1,r28
ram:0009098c  LAB_ram_0009098c: ld.w 0x0[sp],r17
ram:00090990  st.h r29,0x4[r17]
ram:00090994  movea 0x0,sp,r7
ram:00090998  movea 0x76,r0,r6
ram:0009099c  mov 0x4,r8
ram:0009099e  jarl 0x0003a250,lp
ram:000909a2  br 0x000909a8
ram:000909a4  LAB_ram_000909a4: mov 0x0,r11
ram:000909a6  br 0x000909ae
ram:000909a8  LAB_ram_000909a8: mov r28,r16
ram:000909aa  mov r16,r11
ram:000909ac  zxb r11
ram:000909ae  LAB_ram_000909ae: mov r11,r10
ram:000909b0  ld.w 0x18[sp],lp
ram:000909b4  ld.w 0x4[sp],r29
ram:000909b8  ld.w 0x8[sp],r28
ram:000909bc  ld.w 0xc[sp],r27
ram:000909c0  ld.w 0x10[sp],r26
ram:000909c4  ld.w 0x14[sp],r25
ram:000909c8  addi 0x1c,sp,sp
ram:000909cc  jmp [lp]
*/
