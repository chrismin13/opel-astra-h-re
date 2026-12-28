// FUN_ram_000917ce @ ram:000917ce  (420 bytes)

void FUN_ram_000917ce(int param_1,uint param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iStack_10;
  
  if (param_2 < 0x5f) {
    if (param_2 == 0x26) {
      (**(code **)(*(int *)(param_1 + 0x70) + 0x34))
                (*(short *)(*(int *)(param_1 + 0x70) + 0x30) + param_1,*(undefined1 *)(param_3 + 1),
                 param_3[2]);
      return;
    }
    if (param_2 == 0x4e) {
      FUN_ram_00090d2a(param_1,param_3);
      return;
    }
  }
  else {
    if (param_2 == 0x5f) {
      FUN_ram_000912ca(param_1,*param_3);
      return;
    }
    if (param_2 == 0x70) {
      *(undefined1 *)(param_1 + 0x55) = *(undefined1 *)((int)param_3 + 1);
      FUN_ram_00091684(param_1,*(char *)(param_1 + 0x58) == *(char *)((int)param_3 + 1),
                       *(char *)(param_1 + 0x58) == *(char *)(param_3 + 1),
                       *(undefined1 *)((int)param_3 + 3),*(undefined1 *)((int)param_3 + 6));
      return;
    }
    if (param_2 == 0xfc) {
      if ((*(char *)(param_1 + 0x51) != '\0') && (*(char *)(param_1 + 0x50) != '\0')) {
        uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ea64(uVar1,8);
        log_printf("HandleBaseMessage: Timeout alarm for pending dex request. Retries left: %d",
                   *(undefined1 *)(param_1 + 0x51));
        *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + -1;
        iStack_10 = param_1 + 0x1c;
        cs_post_message(0x5f,&iStack_10,4);
        uVar1 = FUN_ram_000089ea();
        FUN_ram_0003a7de(0xfc,400,uVar1);
        return;
      }
      if (*(char *)(param_1 + 0x50) == '\0') {
        return;
      }
      *(undefined1 *)(param_1 + 0x50) = 0;
      (**(code **)(*(int *)(param_1 + 0x70) + 0x54))
                (*(short *)(*(int *)(param_1 + 0x70) + 0x50) + param_1);
      return;
    }
  }
  (**(code **)(*(int *)(param_1 + 0x70) + 0x7c))
            (*(short *)(*(int *)(param_1 + 0x70) + 0x78) + param_1,param_2,param_3,param_4);
  return;
}


/* ---- disassembly ----
ram:000917ce  addi -0x14,sp,sp
ram:000917d2  st.w lp,0x10[sp]
ram:000917d6  st.w r28,0xc[sp]
ram:000917da  st.w r29,0x8[sp]
ram:000917de  mov r6,r29
ram:000917e0  mov r7,r14
ram:000917e2  mov r8,r28
ram:000917e4  mov r9,r13
ram:000917e6  zxh r13
ram:000917e8  mov r14,r10
ram:000917ea  movea 0x5f,r0,r18
ram:000917ee  cmp r18,r10
ram:000917f0  bnc 0x00091808
ram:000917f2  movea 0x26,r0,r18
ram:000917f6  cmp r18,r10
ram:000917f8  be 0x00091872
ram:000917fa  movea 0x4e,r0,r18
ram:000917fe  cmp r18,r10
ram:00091800  be 0x00091806
ram:00091802  jr 0x0009193a
ram:00091806  LAB_ram_00091806: br 0x00091824
ram:00091808  LAB_ram_00091808: movea 0x5f,r0,r18
ram:0009180c  cmp r18,r10
ram:0009180e  be 0x0009189c
ram:00091810  movea 0x70,r0,r18
ram:00091814  cmp r18,r10
ram:00091816  be 0x00091830
ram:00091818  movea 0xfc,r0,r18
ram:0009181c  cmp r18,r10
ram:0009181e  be 0x000918aa
ram:00091820  jr 0x0009193a
ram:00091824  LAB_ram_00091824: mov r29,r6
ram:00091826  mov r28,r7
ram:00091828  jarl 0x00090d2a,lp
ram:0009182c  jr 0x00091960
ram:00091830  LAB_ram_00091830: ld.bu 0x1[r28],r17
ram:00091834  st.b r17,0x55[r29]
ram:00091838  mov r29,r6
ram:0009183a  ld.bu 0x58[r29],r16
ram:0009183e  ld.bu 0x1[r28],r15
ram:00091842  cmp r15,r16
ram:00091844  setfe r10
ram:00091848  mov r10,r14
ram:0009184a  mov r14,r7
ram:0009184c  ld.bu 0x58[r29],r13
ram:00091850  ld.bu 0x4[r28],r12
ram:00091854  cmp r12,r13
ram:00091856  setfe r10
ram:0009185a  mov r10,r11
ram:0009185c  mov r11,r8
ram:0009185e  ld.bu 0x3[r28],r10
ram:00091862  mov r10,r9
ram:00091864  ld.bu 0x6[r28],r17
ram:00091868  st.w r17,0x0[sp]
ram:0009186c  jarl 0x00091684,lp
ram:00091870  br 0x00091960
ram:00091872  LAB_ram_00091872: ld.w 0x70[r29],r12
ram:00091876  addi 0x30,r12,r12
ram:0009187a  ld.h 0x0[r12],r15
ram:0009187e  mov r15,r16
ram:00091880  add r29,r16
ram:00091882  mov r16,r6
ram:00091884  ld.bu 0x4[r28],r14
ram:00091888  mov r14,r7
ram:0009188a  ld.w 0x8[r28],r8
ram:0009188e  ld.w 0x4[r12],r13
ram:00091892  mov 0x9189a,lp
ram:00091898  jmp [r13]
ram:0009189a  br 0x00091960
ram:0009189c  LAB_ram_0009189c: ld.w 0x0[r28],r10
ram:000918a0  mov r29,r6
ram:000918a2  mov r10,r7
ram:000918a4  jarl 0x000912ca,lp
ram:000918a8  br 0x00091960
ram:000918aa  LAB_ram_000918aa: ld.bu 0x51[r29],r12
ram:000918ae  cmp r0,r12
ram:000918b0  bnh 0x0009190e
ram:000918b2  ld.bu 0x50[r29],r11
ram:000918b6  cmp r0,r11
ram:000918b8  be 0x0009190e
ram:000918ba  ld.w 0x5c[r29],r6
ram:000918be  jarl 0x0002e9d0,lp
ram:000918c2  mov r10,r6
ram:000918c4  mov 0x8,r7
ram:000918c6  jarl 0x0002ea64,lp
ram:000918ca  ld.bu 0x51[r29],r10
ram:000918ce  mov r10,r7
ram:000918d0  mov 0xda04c,r6
ram:000918d6  jarl 0x0002eac0,lp
ram:000918da  ld.bu 0x51[r29],r17
ram:000918de  add -0x1,r17
ram:000918e0  st.b r17,0x51[r29]
ram:000918e4  movea 0x1c,r29,r16
ram:000918e8  st.w r16,0x4[sp]
ram:000918ec  movea 0x4,sp,r7
ram:000918f0  movea 0x5f,r0,r6
ram:000918f4  mov 0x4,r8
ram:000918f6  jarl 0x0003a250,lp
ram:000918fa  jarl 0x000089ea,lp
ram:000918fe  mov r10,r8
ram:00091900  movea 0xfc,r0,r6
ram:00091904  movea 0x190,r0,r7
ram:00091908  jarl 0x0003a7de,lp
ram:0009190c  br 0x00091960
ram:0009190e  LAB_ram_0009190e: ld.bu 0x50[r29],r15
ram:00091912  cmp r0,r15
ram:00091914  be 0x00091960
ram:00091916  st.b r0,0x50[r29]
ram:0009191a  ld.w 0x70[r29],r10
ram:0009191e  addi 0x50,r10,r10
ram:00091922  ld.h 0x0[r10],r13
ram:00091926  mov r13,r14
ram:00091928  add r29,r14
ram:0009192a  mov r14,r6
ram:0009192c  ld.w 0x4[r10],r12
ram:00091930  mov 0x91938,lp
ram:00091936  jmp [r12]
ram:00091938  br 0x00091960
ram:0009193a  LAB_ram_0009193a: ld.w 0x70[r29],r12
ram:0009193e  addi 0x78,r12,r12
ram:00091942  ld.h 0x0[r12],r10
ram:00091946  mov r10,r11
ram:00091948  add r29,r11
ram:0009194a  mov r11,r6
ram:0009194c  mov r14,r7
ram:0009194e  mov r28,r8
ram:00091950  mov r13,r17
ram:00091952  mov r17,r9
ram:00091954  ld.w 0x4[r12],r16
ram:00091958  mov 0x91960,lp
ram:0009195e  jmp [r16]
ram:00091960  LAB_ram_00091960: ld.w 0x10[sp],lp
ram:00091964  ld.w 0x8[sp],r29
ram:00091968  ld.w 0xc[sp],r28
ram:0009196c  addi 0x14,sp,sp
ram:00091970  jmp [lp]
*/
