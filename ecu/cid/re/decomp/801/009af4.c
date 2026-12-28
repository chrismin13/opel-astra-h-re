// task_can @ ram:00009af4  (262 bytes)

/* Periodic task: waits for semaphore 7 (every 5 ms), counts, and runs the slot of the lowest set
   bit of the counter: odd counts = 10 ms slot, then 20, 40 ... 82 s */

void task_can(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  can_task_init();
  do {
    while( true ) {
      while( true ) {
        do {
          os_sem_wait(7,10);
          uVar2 = uVar2 + 1;
        } while (uVar2 == 0);
        for (uVar1 = 1; (uVar1 & uVar2) == 0; uVar1 = uVar1 << 1) {
        }
        can_task_every_5ms();
        if (0x3f < uVar1) break;
        if (uVar1 < 8) {
          if (uVar1 == 1) {
            can_task_10ms();
          }
          else if (uVar1 == 2) {
            can_task_20ms();
          }
          else if (uVar1 == 4) {
            can_task_40ms();
          }
        }
        else if (uVar1 == 8) {
          can_task_80ms();
        }
        else if (uVar1 == 0x10) {
          can_task_160ms();
        }
        else if (uVar1 == 0x20) {
          can_task_320ms();
        }
      }
      if (0x3ff < uVar1) break;
      if (uVar1 == 0x40) {
        can_task_640ms();
      }
      else if (uVar1 == 0x80) {
        can_task_1280ms();
      }
      else if (uVar1 == 0x100) {
        can_task_2560ms();
      }
      else if (uVar1 == 0x200) {
        can_task_5120ms();
      }
    }
    if (uVar1 == 0x400) {
      can_task_10240ms();
    }
    else if (uVar1 == 0x800) {
      can_task_20480ms();
    }
    else if (uVar1 == 0x1000) {
      can_task_40960ms();
    }
    else if (uVar1 == 0x2000) {
      can_task_81920ms();
    }
  } while( true );
}


/* ---- disassembly ----
ram:00009af4  add -0xc,sp
ram:00009af6  st.w lp,0x8[sp]
ram:00009afa  st.w r28,0x4[sp]
ram:00009afe  st.w r29,0x0[sp]
ram:00009b02  mov 0x0,r29
ram:00009b04  jarl 0x0000983a,lp
ram:00009b08  LAB_ram_00009b08: mov 0x7,r6
ram:00009b0a  mov 0xa,r7
ram:00009b0c  jarl 0x0000906a,lp
ram:00009b10  add 0x1,r29
ram:00009b12  cmp r0,r29
ram:00009b14  be 0x00009b08
ram:00009b16  mov 0x1,r28
ram:00009b18  br 0x00009b1c
ram:00009b1a  LAB_ram_00009b1a: shl 0x1,r28
ram:00009b1c  LAB_ram_00009b1c: mov r28,r17
ram:00009b1e  and r29,r17
ram:00009b20  cmp r0,r17
ram:00009b22  be 0x00009b1a
ram:00009b24  jarl 0x0000986a,lp
ram:00009b28  mov r28,r10
ram:00009b2a  movea 0x40,r0,r18
ram:00009b2e  cmp r18,r10
ram:00009b30  bnc 0x00009b5a
ram:00009b32  cmp 0x8,r10
ram:00009b34  bnc 0x00009b44
ram:00009b36  cmp 0x1,r10
ram:00009b38  be 0x00009ba6
ram:00009b3a  cmp 0x2,r10
ram:00009b3c  be 0x00009bac
ram:00009b3e  cmp 0x4,r10
ram:00009b40  be 0x00009bb2
ram:00009b42  br 0x00009b08
ram:00009b44  LAB_ram_00009b44: cmp 0x8,r10
ram:00009b46  be 0x00009bb8
ram:00009b48  movea 0x10,r0,r18
ram:00009b4c  cmp r18,r10
ram:00009b4e  be 0x00009bbe
ram:00009b50  movea 0x20,r0,r18
ram:00009b54  cmp r18,r10
ram:00009b56  be 0x00009bc4
ram:00009b58  br 0x00009b08
ram:00009b5a  LAB_ram_00009b5a: movea 0x400,r0,r18
ram:00009b5e  cmp r18,r10
ram:00009b60  bnc 0x00009b84
ram:00009b62  movea 0x40,r0,r18
ram:00009b66  cmp r18,r10
ram:00009b68  be 0x00009bca
ram:00009b6a  movea 0x80,r0,r18
ram:00009b6e  cmp r18,r10
ram:00009b70  be 0x00009bd0
ram:00009b72  movea 0x100,r0,r18
ram:00009b76  cmp r18,r10
ram:00009b78  be 0x00009bd6
ram:00009b7a  movea 0x200,r0,r18
ram:00009b7e  cmp r18,r10
ram:00009b80  be 0x00009bdc
ram:00009b82  br 0x00009b08
ram:00009b84  LAB_ram_00009b84: movea 0x400,r0,r18
ram:00009b88  cmp r18,r10
ram:00009b8a  be 0x00009be2
ram:00009b8c  movea 0x800,r0,r18
ram:00009b90  cmp r18,r10
ram:00009b92  be 0x00009be8
ram:00009b94  movea 0x1000,r0,r18
ram:00009b98  cmp r18,r10
ram:00009b9a  be 0x00009bee
ram:00009b9c  movea 0x2000,r0,r18
ram:00009ba0  cmp r18,r10
ram:00009ba2  be 0x00009bf4
ram:00009ba4  br 0x00009b08
ram:00009ba6  LAB_ram_00009ba6: jarl 0x00009884,lp
ram:00009baa  br 0x00009b08
ram:00009bac  LAB_ram_00009bac: jarl 0x000098f6,lp
ram:00009bb0  br 0x00009b08
ram:00009bb2  LAB_ram_00009bb2: jarl 0x0000993c,lp
ram:00009bb6  br 0x00009b08
ram:00009bb8  LAB_ram_00009bb8: jarl 0x00009982,lp
ram:00009bbc  br 0x00009b08
ram:00009bbe  LAB_ram_00009bbe: jarl 0x000099c8,lp
ram:00009bc2  br 0x00009b08
ram:00009bc4  LAB_ram_00009bc4: jarl 0x00009a2e,lp
ram:00009bc8  br 0x00009b08
ram:00009bca  LAB_ram_00009bca: jarl 0x00009a98,lp
ram:00009bce  br 0x00009b08
ram:00009bd0  LAB_ram_00009bd0: jarl 0x00009aae,lp
ram:00009bd4  br 0x00009b08
ram:00009bd6  LAB_ram_00009bd6: jarl 0x00009ab0,lp
ram:00009bda  br 0x00009b08
ram:00009bdc  LAB_ram_00009bdc: jarl 0x00009ab2,lp
ram:00009be0  br 0x00009b08
ram:00009be2  LAB_ram_00009be2: jarl 0x00009ab4,lp
ram:00009be6  br 0x00009b08
ram:00009be8  LAB_ram_00009be8: jarl 0x00009aee,lp
ram:00009bec  br 0x00009b08
ram:00009bee  LAB_ram_00009bee: jarl 0x00009af0,lp
ram:00009bf2  br 0x00009b08
ram:00009bf4  LAB_ram_00009bf4: jarl 0x00009af2,lp
ram:00009bf8  br 0x00009b08
*/
