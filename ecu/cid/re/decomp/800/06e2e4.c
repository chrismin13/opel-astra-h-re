// FuRuCom_OnFudeReceivedMsg @ ram:0006e2e4  (416 bytes)

/* Received data exchange: request types 0x90-0x95 go to the key handler (0x72), others to Main, BC
   or Settings; type 0x80 to an unknown unit is answered with a refusal (0x81) */

void FuRuCom_OnFudeReceivedMsg(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *local_10;
  
  if (param_1 != 0) {
    local_10 = (int *)FuRuCom_AllocBuffer(*(undefined2 *)(param_1 + 8));
    if (local_10 == (int *)0x0) {
      FuRuCom_LogOutOfBuffers();
    }
    else {
      FuRuCom_CopyToBuffer(*(undefined4 *)(param_1 + 4),*(undefined2 *)(param_1 + 8),local_10);
      local_10[3] = 0;
      local_10[4] = DAT_ram_010d3fac;
      if (*(byte *)(*local_10 + 3) - 0x90 < 6) {
        cs_post_message(0x72,&local_10,4);
      }
      else {
        iVar2 = furucomm_node_unit(*(undefined1 *)(*local_10 + 2));
        if ((iVar2 == 5) || (iVar2 == 1)) {
          cs_post_message(0x6d,&local_10,4);
        }
        else if (iVar2 == 0xf) {
          cs_post_message(100,&local_10,4);
        }
        else if (iVar2 == 6) {
          cs_post_message(0x65,&local_10,4);
        }
        else {
          iVar2 = *local_10;
          if ((*(char *)(iVar2 + 3) == -0x80) &&
             (puVar3 = (undefined4 *)FuRuCom_GetBuffer(7), puVar3 != (undefined4 *)0x0)) {
            puVar3[2] = 1;
            *(undefined2 *)(puVar3 + 1) = 7;
            puVar1 = (undefined1 *)*puVar3;
            *puVar1 = 0x46;
            puVar1[1] = *(undefined1 *)(iVar2 + 2);
            puVar1[2] = *(undefined1 *)(iVar2 + 1);
            puVar1[3] = 0x81;
            puVar1[4] = *(undefined1 *)(iVar2 + 4);
            puVar1[5] = *(undefined1 *)(iVar2 + 5);
            puVar1[6] = 1;
            FuRuCom_SendFude(puVar3);
          }
          FuRuCom_ResetBuffer(local_10);
        }
      }
    }
  }
  if (param_1 != 0) {
    tp_free_buffer(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006e2e4  add -0x10,sp
ram:0006e2e6  st.w lp,0xc[sp]
ram:0006e2ea  st.w r28,0x8[sp]
ram:0006e2ee  st.w r29,0x4[sp]
ram:0006e2f2  mov r6,r28
ram:0006e2f4  cmp r0,r28
ram:0006e2f6  bne 0x0006e2fc
ram:0006e2f8  jr 0x0006e468
ram:0006e2fc  LAB_ram_0006e2fc: ld.hu 0x8[r28],r17
ram:0006e300  mov r17,r6
ram:0006e302  jarl 0x0006d1d6,lp
ram:0006e306  st.w r10,0x0[sp]
ram:0006e30a  ld.w 0x0[sp],r10
ram:0006e30e  cmp r0,r10
ram:0006e310  bne 0x0006e316
ram:0006e312  jr 0x0006e464
ram:0006e316  LAB_ram_0006e316: ld.w 0x4[r28],r6
ram:0006e31a  ld.hu 0x8[r28],r16
ram:0006e31e  mov r16,r7
ram:0006e320  ld.w 0x0[sp],r8
ram:0006e324  jarl 0x0006d19e,lp
ram:0006e328  ld.w 0x0[sp],r15
ram:0006e32c  st.w r0,0xc[r15]
ram:0006e330  ld.w 0x0[sp],r14
ram:0006e334  movhi 0x10d,r0,r13
ram:0006e338  ld.w 0x3fac[r13],r13
ram:0006e33c  st.w r13,0x10[r14]
ram:0006e340  ld.w 0x0[sp],r11
ram:0006e344  ld.w 0x0[r11],r12
ram:0006e348  add 0x3,r12
ram:0006e34a  ld.bu 0x0[r12],r10
ram:0006e34e  addi -0x90,r10,r10
ram:0006e352  cmp 0x5,r10
ram:0006e354  bh 0x0006e35a
ram:0006e356  mov 0x1,r10
ram:0006e358  br 0x0006e35c
ram:0006e35a  LAB_ram_0006e35a: mov 0x0,r10
ram:0006e35c  LAB_ram_0006e35c: cmp r0,r10
ram:0006e35e  be 0x0006e370
ram:0006e360  movea 0x0,sp,r7
ram:0006e364  movea 0x72,r0,r6
ram:0006e368  mov 0x4,r8
ram:0006e36a  jarl 0x00039be2,lp
ram:0006e36e  br 0x0006e468
ram:0006e370  LAB_ram_0006e370: ld.w 0x0[sp],r16
ram:0006e374  ld.w 0x0[r16],r17
ram:0006e378  add 0x2,r17
ram:0006e37a  ld.bu 0x0[r17],r15
ram:0006e37e  mov r15,r6
ram:0006e380  jarl 0x0006cf44,lp
ram:0006e384  cmp 0x5,r10
ram:0006e386  be 0x0006e38c
ram:0006e388  cmp 0x1,r10
ram:0006e38a  bne 0x0006e39c
ram:0006e38c  LAB_ram_0006e38c: movea 0x0,sp,r7
ram:0006e390  movea 0x6d,r0,r6
ram:0006e394  mov 0x4,r8
ram:0006e396  jarl 0x00039be2,lp
ram:0006e39a  br 0x0006e468
ram:0006e39c  LAB_ram_0006e39c: cmp 0xf,r10
ram:0006e39e  bne 0x0006e3b0
ram:0006e3a0  movea 0x0,sp,r7
ram:0006e3a4  movea 0x64,r0,r6
ram:0006e3a8  mov 0x4,r8
ram:0006e3aa  jarl 0x00039be2,lp
ram:0006e3ae  br 0x0006e468
ram:0006e3b0  LAB_ram_0006e3b0: cmp 0x6,r10
ram:0006e3b2  bne 0x0006e3c4
ram:0006e3b4  movea 0x0,sp,r7
ram:0006e3b8  movea 0x65,r0,r6
ram:0006e3bc  mov 0x4,r8
ram:0006e3be  jarl 0x00039be2,lp
ram:0006e3c2  br 0x0006e468
ram:0006e3c4  LAB_ram_0006e3c4: ld.w 0x0[sp],r14
ram:0006e3c8  ld.w 0x0[r14],r29
ram:0006e3cc  addi 0x3,r29,r13
ram:0006e3d0  ld.bu 0x0[r13],r10
ram:0006e3d4  addi -0x80,r10,r0
ram:0006e3d8  bne 0x0006e45a
ram:0006e3da  mov 0x7,r6
ram:0006e3dc  jarl 0x0006d0e0,lp
ram:0006e3e0  mov r10,r8
ram:0006e3e2  cmp r0,r8
ram:0006e3e4  be 0x0006e45a
ram:0006e3e6  mov 0x1,r12
ram:0006e3e8  st.w r12,0x8[r8]
ram:0006e3ec  mov 0x7,r11
ram:0006e3ee  st.h r11,0x4[r8]
ram:0006e3f2  ld.w 0x0[r8],r9
ram:0006e3f6  movea 0x46,r0,r10
ram:0006e3fa  st.b r10,0x0[r9]
ram:0006e3fe  addi 0x1,r9,r17
ram:0006e402  addi 0x2,r29,r16
ram:0006e406  ld.bu 0x0[r16],r15
ram:0006e40a  st.b r15,0x0[r17]
ram:0006e40e  addi 0x2,r9,r14
ram:0006e412  addi 0x1,r29,r13
ram:0006e416  ld.bu 0x0[r13],r12
ram:0006e41a  st.b r12,0x0[r14]
ram:0006e41e  addi 0x3,r9,r11
ram:0006e422  movea 0x81,r0,r10
ram:0006e426  st.b r10,0x0[r11]
ram:0006e42a  addi 0x4,r9,r17
ram:0006e42e  addi 0x4,r29,r16
ram:0006e432  ld.bu 0x0[r16],r15
ram:0006e436  st.b r15,0x0[r17]
ram:0006e43a  addi 0x5,r9,r14
ram:0006e43e  addi 0x5,r29,r13
ram:0006e442  ld.bu 0x0[r13],r12
ram:0006e446  st.b r12,0x0[r14]
ram:0006e44a  addi 0x6,r9,r11
ram:0006e44e  mov 0x1,r10
ram:0006e450  st.b r10,0x0[r11]
ram:0006e454  mov r8,r6
ram:0006e456  jarl 0x0006dea8,lp
ram:0006e45a  LAB_ram_0006e45a: ld.w 0x0[sp],r6
ram:0006e45e  jarl 0x0006cf9a,lp
ram:0006e462  br 0x0006e468
ram:0006e464  LAB_ram_0006e464: jarl 0x0006d014,lp
ram:0006e468  LAB_ram_0006e468: cmp r0,r28
ram:0006e46a  be 0x0006e472
ram:0006e46c  mov r28,r6
ram:0006e46e  jarl 0x00022ada,lp
ram:0006e472  LAB_ram_0006e472: ld.w 0xc[sp],lp
ram:0006e476  ld.w 0x4[sp],r29
ram:0006e47a  ld.w 0x8[sp],r28
ram:0006e47e  addi 0x10,sp,sp
ram:0006e482  jmp [lp]
*/
