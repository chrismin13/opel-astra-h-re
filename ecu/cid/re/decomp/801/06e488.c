// FuRuCom_OnFudeReceivedMsg @ ram:0006e488  (416 bytes)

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
      local_10[4] = DAT_ram_010d48d4;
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
ram:0006e488  add -0x10,sp
ram:0006e48a  st.w lp,0xc[sp]
ram:0006e48e  st.w r28,0x8[sp]
ram:0006e492  st.w r29,0x4[sp]
ram:0006e496  mov r6,r28
ram:0006e498  cmp r0,r28
ram:0006e49a  bne 0x0006e4a0
ram:0006e49c  jr 0x0006e60c
ram:0006e4a0  LAB_ram_0006e4a0: ld.hu 0x8[r28],r17
ram:0006e4a4  mov r17,r6
ram:0006e4a6  jarl 0x0006d37a,lp
ram:0006e4aa  st.w r10,0x0[sp]
ram:0006e4ae  ld.w 0x0[sp],r10
ram:0006e4b2  cmp r0,r10
ram:0006e4b4  bne 0x0006e4ba
ram:0006e4b6  jr 0x0006e608
ram:0006e4ba  LAB_ram_0006e4ba: ld.w 0x4[r28],r6
ram:0006e4be  ld.hu 0x8[r28],r16
ram:0006e4c2  mov r16,r7
ram:0006e4c4  ld.w 0x0[sp],r8
ram:0006e4c8  jarl 0x0006d342,lp
ram:0006e4cc  ld.w 0x0[sp],r15
ram:0006e4d0  st.w r0,0xc[r15]
ram:0006e4d4  ld.w 0x0[sp],r14
ram:0006e4d8  movhi 0x10d,r0,r13
ram:0006e4dc  ld.w 0x48d4[r13],r13
ram:0006e4e0  st.w r13,0x10[r14]
ram:0006e4e4  ld.w 0x0[sp],r11
ram:0006e4e8  ld.w 0x0[r11],r12
ram:0006e4ec  add 0x3,r12
ram:0006e4ee  ld.bu 0x0[r12],r10
ram:0006e4f2  addi -0x90,r10,r10
ram:0006e4f6  cmp 0x5,r10
ram:0006e4f8  bh 0x0006e4fe
ram:0006e4fa  mov 0x1,r10
ram:0006e4fc  br 0x0006e500
ram:0006e4fe  LAB_ram_0006e4fe: mov 0x0,r10
ram:0006e500  LAB_ram_0006e500: cmp r0,r10
ram:0006e502  be 0x0006e514
ram:0006e504  movea 0x0,sp,r7
ram:0006e508  movea 0x72,r0,r6
ram:0006e50c  mov 0x4,r8
ram:0006e50e  jarl 0x00039c00,lp
ram:0006e512  br 0x0006e60c
ram:0006e514  LAB_ram_0006e514: ld.w 0x0[sp],r16
ram:0006e518  ld.w 0x0[r16],r17
ram:0006e51c  add 0x2,r17
ram:0006e51e  ld.bu 0x0[r17],r15
ram:0006e522  mov r15,r6
ram:0006e524  jarl 0x0006d0e8,lp
ram:0006e528  cmp 0x5,r10
ram:0006e52a  be 0x0006e530
ram:0006e52c  cmp 0x1,r10
ram:0006e52e  bne 0x0006e540
ram:0006e530  LAB_ram_0006e530: movea 0x0,sp,r7
ram:0006e534  movea 0x6d,r0,r6
ram:0006e538  mov 0x4,r8
ram:0006e53a  jarl 0x00039c00,lp
ram:0006e53e  br 0x0006e60c
ram:0006e540  LAB_ram_0006e540: cmp 0xf,r10
ram:0006e542  bne 0x0006e554
ram:0006e544  movea 0x0,sp,r7
ram:0006e548  movea 0x64,r0,r6
ram:0006e54c  mov 0x4,r8
ram:0006e54e  jarl 0x00039c00,lp
ram:0006e552  br 0x0006e60c
ram:0006e554  LAB_ram_0006e554: cmp 0x6,r10
ram:0006e556  bne 0x0006e568
ram:0006e558  movea 0x0,sp,r7
ram:0006e55c  movea 0x65,r0,r6
ram:0006e560  mov 0x4,r8
ram:0006e562  jarl 0x00039c00,lp
ram:0006e566  br 0x0006e60c
ram:0006e568  LAB_ram_0006e568: ld.w 0x0[sp],r14
ram:0006e56c  ld.w 0x0[r14],r29
ram:0006e570  addi 0x3,r29,r13
ram:0006e574  ld.bu 0x0[r13],r10
ram:0006e578  addi -0x80,r10,r0
ram:0006e57c  bne 0x0006e5fe
ram:0006e57e  mov 0x7,r6
ram:0006e580  jarl 0x0006d284,lp
ram:0006e584  mov r10,r8
ram:0006e586  cmp r0,r8
ram:0006e588  be 0x0006e5fe
ram:0006e58a  mov 0x1,r12
ram:0006e58c  st.w r12,0x8[r8]
ram:0006e590  mov 0x7,r11
ram:0006e592  st.h r11,0x4[r8]
ram:0006e596  ld.w 0x0[r8],r9
ram:0006e59a  movea 0x46,r0,r10
ram:0006e59e  st.b r10,0x0[r9]
ram:0006e5a2  addi 0x1,r9,r17
ram:0006e5a6  addi 0x2,r29,r16
ram:0006e5aa  ld.bu 0x0[r16],r15
ram:0006e5ae  st.b r15,0x0[r17]
ram:0006e5b2  addi 0x2,r9,r14
ram:0006e5b6  addi 0x1,r29,r13
ram:0006e5ba  ld.bu 0x0[r13],r12
ram:0006e5be  st.b r12,0x0[r14]
ram:0006e5c2  addi 0x3,r9,r11
ram:0006e5c6  movea 0x81,r0,r10
ram:0006e5ca  st.b r10,0x0[r11]
ram:0006e5ce  addi 0x4,r9,r17
ram:0006e5d2  addi 0x4,r29,r16
ram:0006e5d6  ld.bu 0x0[r16],r15
ram:0006e5da  st.b r15,0x0[r17]
ram:0006e5de  addi 0x5,r9,r14
ram:0006e5e2  addi 0x5,r29,r13
ram:0006e5e6  ld.bu 0x0[r13],r12
ram:0006e5ea  st.b r12,0x0[r14]
ram:0006e5ee  addi 0x6,r9,r11
ram:0006e5f2  mov 0x1,r10
ram:0006e5f4  st.b r10,0x0[r11]
ram:0006e5f8  mov r8,r6
ram:0006e5fa  jarl 0x0006e04c,lp
ram:0006e5fe  LAB_ram_0006e5fe: ld.w 0x0[sp],r6
ram:0006e602  jarl 0x0006d13e,lp
ram:0006e606  br 0x0006e60c
ram:0006e608  LAB_ram_0006e608: jarl 0x0006d1b8,lp
ram:0006e60c  LAB_ram_0006e60c: cmp r0,r28
ram:0006e60e  be 0x0006e616
ram:0006e610  mov r28,r6
ram:0006e612  jarl 0x00022ada,lp
ram:0006e616  LAB_ram_0006e616: ld.w 0xc[sp],lp
ram:0006e61a  ld.w 0x4[sp],r29
ram:0006e61e  ld.w 0x8[sp],r28
ram:0006e622  addi 0x10,sp,sp
ram:0006e626  jmp [lp]
*/
