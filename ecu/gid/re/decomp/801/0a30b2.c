// FUN_ram_000a30b2 @ ram:000a30b2  (250 bytes)

void FUN_ram_000a30b2(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int local_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  uVar2 = 0;
  if (*(byte *)(param_1 + 1) < 7) {
    iVar1 = (uint)*(byte *)(param_1 + 1) * 0x2c;
    if (*(int *)(&DAT_ram_010420a0 + iVar1) == 6) {
      if (*(int *)(&DAT_ram_010420a4 + iVar1) == *param_1) {
        (&DAT_ram_010420ac)[iVar1] = *(undefined1 *)((int)param_1 + 5);
        uVar2 = *(undefined1 *)((int)param_1 + 5);
      }
      else {
        uVar2 = 0;
        FUN_ram_0002ea64(DAT_ram_01041e08,1);
        log_printf("ProcessKeyGroupLock: Internal FU 0x%x that is NOT key user tried to lock key group 0x%x, not allowed"
                   ,*param_1,(&DAT_ram_0104209c)[iVar1]);
      }
    }
    else {
      uVar2 = 0;
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("ProcessKeyGroupLock: Internal FU 0x%x tried to lock external key group 0x%x, not allowed"
                 ,*param_1,(&DAT_ram_0104209c)[iVar1]);
    }
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01041e08,1);
    log_printf("ProcessKeyGroupLock: Unknown key group 0x%x from FU 0x%x",(char)param_1[1],*param_1)
    ;
  }
  local_18 = *param_1;
  uStack_14 = (undefined1)param_1[1];
  uStack_13 = uVar2;
  cs_post_message(0x2a,&local_18,8);
  return;
}


/* ---- disassembly ----
ram:000a30b2  addi -0x18,sp,sp
ram:000a30b6  st.w lp,0x14[sp]
ram:000a30ba  st.w r27,0x10[sp]
ram:000a30be  st.w r28,0xc[sp]
ram:000a30c2  st.w r29,0x8[sp]
ram:000a30c6  mov r6,r29
ram:000a30c8  mov 0x0,r27
ram:000a30ca  ld.bu 0x4[r29],r17
ram:000a30ce  cmp 0x7,r17
ram:000a30d0  bnc 0x000a3152
ram:000a30d2  ld.bu 0x4[r29],r15
ram:000a30d6  mulhi 0x2c,r15,r16
ram:000a30da  mov 0x104209c,r14
ram:000a30e0  mov r16,r28
ram:000a30e2  add r14,r28
ram:000a30e4  ld.w 0x4[r28],r13
ram:000a30e8  cmp 0x6,r13
ram:000a30ea  bne 0x000a312c
ram:000a30ec  ld.w 0x0[r29],r12
ram:000a30f0  ld.w 0x8[r28],r11
ram:000a30f4  cmp r12,r11
ram:000a30f6  bne 0x000a3106
ram:000a30f8  ld.bu 0x5[r29],r10
ram:000a30fc  st.b r10,0x10[r28]
ram:000a3100  ld.bu 0x5[r29],r27
ram:000a3104  br 0x000a3174
ram:000a3106  LAB_ram_000a3106: mov 0x0,r27
ram:000a3108  movhi 0x104,r0,r6
ram:000a310c  ld.w 0x1e08[r6],r6
ram:000a3110  mov 0x1,r7
ram:000a3112  jarl 0x0002ea64,lp
ram:000a3116  ld.w 0x0[r29],r7
ram:000a311a  ld.bu 0x0[r28],r17
ram:000a311e  mov r17,r8
ram:000a3120  mov 0xdc15c,r6
ram:000a3126  jarl 0x0002eac0,lp
ram:000a312a  br 0x000a3174
ram:000a312c  LAB_ram_000a312c: mov 0x0,r27
ram:000a312e  movhi 0x104,r0,r6
ram:000a3132  ld.w 0x1e08[r6],r6
ram:000a3136  mov 0x1,r7
ram:000a3138  jarl 0x0002ea64,lp
ram:000a313c  ld.w 0x0[r29],r7
ram:000a3140  ld.bu 0x0[r28],r16
ram:000a3144  mov r16,r8
ram:000a3146  mov 0xdc1c4,r6
ram:000a314c  jarl 0x0002eac0,lp
ram:000a3150  br 0x000a3174
ram:000a3152  LAB_ram_000a3152: movhi 0x104,r0,r6
ram:000a3156  ld.w 0x1e08[r6],r6
ram:000a315a  mov 0x1,r7
ram:000a315c  jarl 0x0002ea64,lp
ram:000a3160  ld.bu 0x4[r29],r15
ram:000a3164  mov r15,r7
ram:000a3166  ld.w 0x0[r29],r8
ram:000a316a  mov 0xdc120,r6
ram:000a3170  jarl 0x0002eac0,lp
ram:000a3174  LAB_ram_000a3174: ld.w 0x0[r29],r14
ram:000a3178  st.w r14,0x0[sp]
ram:000a317c  ld.bu 0x4[r29],r13
ram:000a3180  st.b r13,0x4[sp]
ram:000a3184  st.b r27,0x5[sp]
ram:000a3188  movea 0x0,sp,r7
ram:000a318c  movea 0x2a,r0,r6
ram:000a3190  mov 0x8,r8
ram:000a3192  jarl 0x0003a250,lp
ram:000a3196  ld.w 0x14[sp],lp
ram:000a319a  ld.w 0x8[sp],r29
ram:000a319e  ld.w 0xc[sp],r28
ram:000a31a2  ld.w 0x10[sp],r27
ram:000a31a6  addi 0x18,sp,sp
ram:000a31aa  jmp [lp]
*/
